#pragma once

#include <map>
#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>
#include <string>

class BitcoinExchange {
	private:
		std::map<std::string, double> _database;
	
		bool	loadDatabase(const std::string &fileName);
		bool	isValidDate(const std::string &date);
		bool	isValidValue(const std::string &value);
		bool	isValidRate(const std::string &rate);
		double	findExchangeRate(const std::string &date);
		bool	isLeapYear(int year);
	
	public:
		BitcoinExchange();
		BitcoinExchange(const BitcoinExchange &other);
		BitcoinExchange &operator=(const BitcoinExchange &other);
		~BitcoinExchange();

		void	processFile(const std::string &fileName);
};
