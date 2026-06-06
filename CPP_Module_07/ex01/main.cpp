#include "iter.hpp"

int main()
{
	int arr1[] = {4, 2, 1, 0, 8};
	iter(arr1, 5, func<int&>);
	const int arr2[] = {4, 0, 8};
	iter(arr2, 3, func<const int&>);
	return 0;
}