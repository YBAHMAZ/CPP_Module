#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <algorithm>

template<typename T>
void	easyfind(T container, int n)
{
    typename T::const_iterator it = std::find(container.begin(), container.end(), n);
    if (it == container.end())
        throw std::runtime_error("Not Found");
    std::cout << *it << "\n";
}

#endif