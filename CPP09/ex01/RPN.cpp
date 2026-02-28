#include "RPN.hpp"

RPN::RPN() {
}

RPN::RPN(const RPN &other) {
	_stack = other._stack;
}

RPN &RPN::operator=(const RPN &other) {
	if (this != &other) {
		_stack = other._stack;
	}
	return (*this);
}

RPN::~RPN() {
}

int	isOperator(char c) {
	return (c == '-' || c == '+' || c == '*' || c == '/');
}

int	RPN::stringToInt(const std::string &token) {
	return (token[0] - '0');
}

int	calculate(int first, int second, char operand) {
	if (operand == '+') {
		return (first + second);
	}
	else if (operand == '-') {
		return (first - second);
	}
	else if (operand == '*') {
		return (first * second);
	}
	else if (operand == '/') {
		if (second == 0) {
			throw std::runtime_error("Error");
		}
		return (first / second);
	}
	throw std::runtime_error("Error");
}

int	RPN::evaluate(const std::string &expression) {
	while (!_stack.empty()) {
		_stack.pop();
	}
	std::istringstream	stream(expression);
	std::string			token;
	bool				hasOperator = false;
	while (stream >> token) {
		if (isValidNumber(token)) {
			int number = stringToInt(token);
			_stack.push(number);
		}
		else if (isValidOperator(token)) {
			if (_stack.size() < 2) {
				throw std::runtime_error("Error: insufficient operands");
			}
			hasOperator = true;
			int	second = _stack.top();
			_stack.pop();
			int	first = _stack.top();
			_stack.pop();
			int result = calculate(first, second, token[0]);
			_stack.push(result);
		}
		else {
			throw std::runtime_error("Error");
		}
	}
	if (_stack.empty() || _stack.size() > 1 || !hasOperator) {
		throw std::runtime_error("Error");
	}
	return (_stack.top());
}

bool	RPN::isValidNumber(const std::string &token) {
	if (token.empty()) {
		return (false);
	}
	if (token.length() == 1 && std::isdigit(static_cast<unsigned char>(token[0]))) {
		return (true);
	}
	return (false);
}

bool	RPN::isValidOperator(const std::string &token) {
	if (token.empty()) {
		return (false);
	}
	if (token.length() == 1 && isOperator(token[0])) {
		return (true);
	}
	return (false);
}