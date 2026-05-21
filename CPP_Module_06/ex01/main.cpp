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
	ptr->print();
	return (0);
}
