#pragma once

#include <sstream>
#include <iostream>
#include <stack>
#include <cctype>

class RPN {
	private:
		std::stack<int> _stack;

		static bool isValidNumber(const std::string &token);
		static bool isValidOperator(const std::string &token);
		static int	stringToInt(const std::string &token);
	public:
		RPN();
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);
		~RPN();

		int evaluate(const std::string &expression);
};
