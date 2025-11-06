#pragma once

#include <iostream>
#include <string>
#include <limits>
#include <cstdlib>
#include <iomanip>
#include <cctype>
#include <cmath>

#define uintptr_t unsigned long

struct Data {
	int value;
	std::string name;
};

class Serializer {
	public:
		static uintptr_t serialize(Data *ptr);
		static Data *deserialize(uintptr_t raw);
	private:
		Serializer();
		Serializer(const Serializer &other);
		~Serializer();
		Serializer	&operator=(const Serializer &other);
};
