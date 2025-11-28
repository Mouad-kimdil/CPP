#include "BitcoinExchange.hpp"
#include <cctype>

BitcoinExchange::BitcoinExchange() {
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) {
	_database = other._database;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) {
	if (this != &other) {
		_database = other._database;
	}
	return (*this);
}

BitcoinExchange::~BitcoinExchange() {
}

bool	BitcoinExchange::isLeapYear(int year) {
	if (year % 4 != 0) {
		return (false);
	}
	if (year % 100 == 0) {
		return (year % 400 == 0);
	}
	return (true);
}

bool	BitcoinExchange::isValidDate(const std::string &date) {
	if (date.empty()) {
		return (false);
	}
	if (date.length() == 10) {
		if (date[4] != '-' || date[7] != '-') {
			return (false);
		}
		for (int i = 0; i < 10; i++) {
			if (i == 4 || i == 7) {
				continue ;
			}
			if (!isdigit(date[i])) {
				return (false);
			}
		}
		int year = std::atoi(date.substr(0, 4).c_str());
		int month = std::atoi(date.substr(5, 2).c_str());
		int day = std::atoi(date.substr(8, 2).c_str());
		if (month < 1 || month > 12) {
			return (false);
		}
		if (day < 1 || day > 31) {
			return (false);
		}
		int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
		
		if (month == 2 && isLeapYear(year)) {
			daysInMonth[1] = 29;
		}
		if (day > daysInMonth[month - 1]) {
			return (false);
		}
		return (true);
	}
	return (false);
}

bool	BitcoinExchange::isValidValue(const std::string &value) {
	if (value.empty()) {
		return (false);
	}
	if (value[0] == '-') {
		return (false);
	}
	bool	p = false;
	for (size_t i = 0; i < value.length(); i++) {
		if (p == true && value[i] == '.') {
			return (false);
		}
		if (value[i] == '.') {
			p = true;
		}
		else if (!std::isdigit(value[i])) {
			return (false);
		}
	}
	double val = std::atof(value.c_str());
	if (val < 0 || val > 1000) {
		return (false);
	}
	return (true);
}

bool	BitcoinExchange::isValidRate(const std::string &rate) {
	if (rate.empty()) {
		return (false);
	}
	if (rate[0] == '-') {
		return (false);
	}
	bool	p = false;
	for (size_t i = 0; i < rate.length(); i++) {
		if (p == true && rate[i] == '.') {
			return (false);
		}
		if (rate[i] == '.') {
			p = true;
		}
		else if (!std::isdigit(rate[i])) {
			return (false);
		}
	}
	return (true);
}

bool	BitcoinExchange::loadDatabase(const std::string &fileName) {
	std::ifstream file(fileName.c_str());

	if (!file.is_open()) {
		return (false);
	}
	std::string	line;
	std::getline(file, line);
	while (std::getline(file, line)) {
		size_t commaPos = line.find(',');
		if (commaPos == std::string::npos) {
			return (false);
		}
		std::string date = line.substr(0, commaPos);
		std::string rateStr = line.substr(commaPos + 1);
		if (!isValidDate(date)) {
			return (false);
		}
		if (!isValidRate(rateStr)) {
			return (false);
		}
		double rate = std::atof(rateStr.c_str());
		_database[date] = rate;
	}
	file.close();
	return (true);
}

double	BitcoinExchange::findExchangeRate(const std::string &date) {
	std::map<std::string, double>::iterator it = _database.find(date);
	if (it != _database.end()) {
		return (it->second);
	}
	std::map<std::string, double>::iterator upper = _database.upper_bound(date);
	if (upper != _database.begin()) {
		--upper;
		return (upper->second);
	}
	throw std::runtime_error("Error: date too early");
}

void	BitcoinExchange::processFile(const std::string &fileName) {
	if (!loadDatabase("data.csv")) {
        std::cerr << "Error: could not load database" << std::endl;
		return ;
	}
	std::ifstream file(fileName);
	if (!file.is_open()) {
		std::cerr << "Error: could not open file." << std::endl;
		return ;
	}
	std::string line;
	std::getline(file, line);
	while (std::getline(file, line)) {
		size_t pipePos = line.find(" | ");
		if (pipePos == std::string::npos) {
			std::cerr << "Error: bad input => " << line << std::endl;
			continue ;
		}
		std::string date = line.substr(0, pipePos);
		std::string value = line.substr(pipePos + 3);
		if (!isValidDate(date)) {
			std::cerr << "Error: bad input => " << date << std::endl;
		}
		else if (!isValidValue(value)) {
			double val = std::atof(value.c_str());
			if (val < 0) {
				std::cerr << "Error: not a positive number." << std::endl;
			}
			else if (val > 1000) {
				std::cerr << "Error: too large a number." << std::endl;
			}
			else {
				std::cerr << "Error: not a positive number." << std::endl;
			}
		}
		else {
			try {
				double rate = findExchangeRate(date);
				double amount = std::atof(value.c_str());
       			std::cout << date << " => " << value << " = " << (rate * amount) << std::endl;
			}
			catch (const std::exception &e) {
				std::cerr << e.what() << std::endl;
			}
		}
	}
}