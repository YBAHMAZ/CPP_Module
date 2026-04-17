#include "Serializer.hpp"

int main()
{
	Data		d;
	Data		*ptr;
	uintptr_t	uint;

	d.age = 21;
	d.id = 2005;
	uint = Serializer::serialize(&d);
	ptr = Serializer::deserialize(uint);
	if (ptr == &d)
		std::cout << "True\n";
	else
		std::cout << "False\n";
	std::cout << "age: " << ptr->age << "\n";
	std::cout << "id: " << ptr->id << "\n";
	return (0);
}
