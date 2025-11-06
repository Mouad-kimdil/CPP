#pragma once

#include <iostream>
#include <errno.h>
#include <string>
#include <limits>
#include <climits>
#include <cstdlib>
#include <iomanip>
#include <cctype>
#include <cmath>

typedef enum {
	CHAR_TYPE,
	INT_TYPE,
	FLOAT_TYPE,
	DOUBLE_TYPE,
	INVALID_TYPE
} LiteralTypes;

class ScalarConverter {
	public:
		static void convert(const std::string &str);
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter &other);
		~ScalarConverter();
		ScalarConverter &operator=(const ScalarConverter &other);
};
