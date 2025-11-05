#include "ScalarConverter.hpp"

static bool isValidFloat(const std::string &str, size_t endIdx) {
	size_t idx = (str[0] == '+' || str[0] == '-') ? 1 : 0;
	if (idx >= endIdx) {
		return (false);
	}

	bool hasDot = false;
	bool hasDigit = false;
	for (size_t i = idx; i < endIdx; i++) {
		if (str[i] == '.') {
			if (hasDot) {
				return (false);
			}
			hasDot = true;
		}
		else if (std::isdigit(static_cast<unsigned char>(str[i]))) {
			hasDigit = true;
		}
		else {
			return (false);
		}
	}
	return (hasDot && hasDigit);
}

static bool isValidInteger(const std::string &str) {
	size_t idx = (str[0] == '+' || str[0] == '-') ? 1 : 0;
	if (idx >= str.length()) {
		return (false);
	}

	for (size_t i = idx; i < str.length(); i++) {
		if (!std::isdigit(static_cast<unsigned char>(str[i]))) {
			return (false);
		}
	}
	return (true);
}

static LiteralTypes detectType(const std::string &str) {
	if (str.length() == 3 && str[0] == '\'' && str[str.length() - 1] == '\'') {
		return (CHAR_TYPE);
	}

	if (str == "nan" || str == "+inf" || str == "-inf") {
        return (DOUBLE_TYPE);
    }
    if (str == "nanf" || str == "+inff" || str == "-inff") {
        return (FLOAT_TYPE);
    }

	if (str.length() > 2 && str[str.length() - 1] == 'f') {
		return (isValidFloat(str, str.length() - 1) ? FLOAT_TYPE : INVALID_TYPE);
	}
	if (str.find('.') != std::string::npos) {
		return (isValidFloat(str, str.length()) ? DOUBLE_TYPE : INVALID_TYPE);
	}

	return (isValidInteger(str) ? INT_TYPE : INVALID_TYPE);
}

static void charType(char c) {
	std::cout << "char: ";
	if (c >= 32 && c <= 126) {
		std::cout << "'" << c << "'" << std::endl;
	}
	else {
		std::cout << "Non displayable" << std::endl;
	}
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << "float: " << std::fixed << std::setprecision(1) 
				<< static_cast<float>(c) << "f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(1) 
				<< static_cast<double>(c) << std::endl;
}

static void intType(const std::string &str) {
	char *endptr;
	errno = 0;
	long result = std::strtol(str.c_str(), &endptr, 10);

	std::cout << "char: ";
	if (errno == ERANGE || result > INT_MAX || result < INT_MIN || 
		result < std::numeric_limits<char>::min() || result > std::numeric_limits<char>::max()) {
		std::cout << "impossible" << std::endl;
	}
	else if (result < 32 || result > 126) {
		std::cout << "Non displayable" << std::endl;
	}
	else {
		std::cout << "'" << static_cast<char>(result) << "'" << std::endl;
	}
	std::cout << "int: ";
	if (errno == ERANGE || result > INT_MAX || result < INT_MIN) {
		std::cout << "impossible" << std::endl;
	}
	else {
		std::cout << static_cast<int>(result) << std::endl;
	}
	std::cout << "float: "  << std::fixed << std::setprecision(1) << static_cast<float>(result) << "f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(result) << std::endl;
}

static void floatType(const std::string &str) {
	float f;
	double d;
	
	if (str == "nanf") {
		f = std::numeric_limits<float>::quiet_NaN();
		d = static_cast<double>(f);
	}
	else if (str == "+inff") {
		f = std::numeric_limits<float>::infinity();
		d = static_cast<double>(f);
	}
	else if (str == "-inff") {
		f = -std::numeric_limits<float>::infinity();
		d = static_cast<double>(f);
	}
	else {
		std::string floatStr = str.substr(0, str.length() - 1);
		f = static_cast<float>(std::strtod(floatStr.c_str(), NULL));
		d = std::strtod(floatStr.c_str(), NULL);
	}
	
	std::cout << "char: ";
	if (std::isnan(f) || std::isinf(f) || f != static_cast<int>(f) || 
		f < std::numeric_limits<char>::min() || f > std::numeric_limits<char>::max()) {
		std::cout << "impossible" << std::endl;
	}
	else if (static_cast<int>(f) < 32 || static_cast<int>(f) > 126) {
		std::cout << "Non displayable" << std::endl;
	}
	else {
		std::cout << "'" << static_cast<char>(f) << "'" << std::endl;
	}
	
	std::cout << "int: ";
	if (std::isnan(f) || std::isinf(f) || f > INT_MAX || f < INT_MIN) {
		std::cout << "impossible" << std::endl;
	}
	else {
		std::cout << static_cast<int>(f) << std::endl;
	}
	
	std::cout << "float: ";
	if (std::isnan(f)) {
		std::cout << "nanf" << std::endl;
	}
	else if (std::isinf(f)) {
		std::cout << (f > 0 ? "+inff" : "-inff") << std::endl;
	}
	else {
		std::cout << std::fixed << std::setprecision(1) << f << "f" << std::endl;
	}
	
	std::cout << "double: ";
	if (std::isnan(d)) {
		std::cout << "nan" << std::endl;
	}
	else if (std::isinf(d)) {
		std::cout << (d > 0 ? "+inf" : "-inf") << std::endl;
	}
	else {
		std::cout << std::fixed << std::setprecision(1) << d << std::endl;
	}
}

static void doubleType(const std::string &str) {
	double d;
	
	if (str == "nan") {
		d = std::numeric_limits<double>::quiet_NaN();
	}
	else if (str == "+inf") {
		d = std::numeric_limits<double>::infinity();
	}
	else if (str == "-inf") {
		d = -std::numeric_limits<double>::infinity();
	}
	else {
		d = std::strtod(str.c_str(), NULL);
	}
	
	std::cout << "char: ";
	if (std::isnan(d) || std::isinf(d) || d != static_cast<int>(d) || 
		d < std::numeric_limits<char>::min() || d > std::numeric_limits<char>::max()) {
		std::cout << "impossible" << std::endl;
	}
	else if (static_cast<int>(d) < 32 || static_cast<int>(d) > 126) {
		std::cout << "Non displayable" << std::endl;
	}
	else {
		std::cout << "'" << static_cast<char>(d) << "'" << std::endl;
	}
	
	std::cout << "int: ";
	if (std::isnan(d) || std::isinf(d) || d > INT_MAX || d < INT_MIN) {
		std::cout << "impossible" << std::endl;
	}
	else {
		std::cout << static_cast<int>(d) << std::endl;
	}
	
	float f = static_cast<float>(d);
	std::cout << "float: ";
	if (std::isnan(f)) {
		std::cout << "nanf" << std::endl;
	}
	else if (std::isinf(f)) {
		std::cout << (f > 0 ? "+inff" : "-inff") << std::endl;
	}
	else {
		std::cout << std::fixed << std::setprecision(1) << f << "f" << std::endl;
	}
	
	std::cout << "double: ";
	if (std::isnan(d)) {
		std::cout << "nan" << std::endl;
	}
	else if (std::isinf(d)) {
		std::cout << (d > 0 ? "+inf" : "-inf") << std::endl;
	}
	else {
		std::cout << std::fixed << std::setprecision(1) << d << std::endl;
	}
}

void	ScalarConverter::convert(const std::string &str) {
	if (str.empty()) {
		return ;
	}
	LiteralTypes type = detectType(str);
	switch (type) {
		case CHAR_TYPE: {
			charType(static_cast<char>(str[1]));
			break ;
		}
		case INT_TYPE: {
			intType(str);
			break ;
		}
		case FLOAT_TYPE: {
			floatType(str);
			break;
		}
		case DOUBLE_TYPE: {
			doubleType(str);
			break;
		}
		case INVALID_TYPE:
		default:
			std::cout << "Error: Invalid input format" << std::endl;
	}
}