#ifndef	ITER_HPP
#define	ITER_HPP

#include <iostream>

template <typename T> void func(T& e) { std::cout << e << "\n"; }


template <typename T>
void	iter(T arr[], const size_t len, void(*f)(T&))
{
	size_t	i = 0;

	if (sizeof(arrN) / sizeof(arrN[0]) > len)
		throw std::out_of_range("out of range");
	while (i < len)
	{
		func(arr[i]);
		i++;
	}
}

#endif