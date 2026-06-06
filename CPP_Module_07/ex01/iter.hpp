#ifndef	ITER_HPP
#define	ITER_HPP

#include <iostream>

template <typename T>
void func(T& e) { std::cout << e << " "; }


template <typename T, typename C>
void	iter(T arr[], const size_t len, C f)
{
	size_t	i = 0;

	while (i < len)
	{
		f(arr[i]);
		i++;
	}
	std::cout << "\n";
}

#endif