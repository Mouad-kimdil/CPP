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
		int year = atoi(date.substr(0, 4).c_str());
		int month = atoi(date.substr(5, 2).c_str());
		int day = atoi(date.substr(8, 2).c_str());

		if (year < 2009 || year > 2025) {
			return (false);
		}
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