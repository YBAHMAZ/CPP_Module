#include "iter.hpp"

int main()
{
	try {
		int arrN[] = {4, 2, 1, 0, 8};
		iter(arrN, sizeof(arrN) / sizeof(arrN[0]), func);
	}
	catch (std::exception& e)
	{
		std::cerr << e.what() << "\n";
		return 1;
	}
	return 0;
}