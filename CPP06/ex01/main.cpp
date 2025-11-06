#include "Serializer.hpp"

int main() {
	Data *obj = new Data;
	obj->value = 42;
	obj->name = "test";

	uintptr_t serialized = Serializer::serialize(NULL);
	std::cout << "o : " << serialized << std::endl;
	Data *deserialized = Serializer::deserialize(serialized);

	if (!deserialized)
	{
		delete obj;
		return (1);
	}

	std::cout << "obj Data: " << obj << std::endl;
	std::cout << "deserialized data: " << deserialized << std::endl;
	std::cout << "obj = deserialized: " << ((obj == deserialized) ? "True" : "False") << std::endl;
	std::cout << "val: " << deserialized->value << std::endl;
	std::cout << "name: " << deserialized->name << std::endl;

	delete obj;
	return (0);
}