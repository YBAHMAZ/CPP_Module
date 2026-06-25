#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <algorithm>

template<typename T>
void	easyfind(T& cont, int n)
{
    typename T::iterator it = std::find(cont.begin(), cont.end(), n);
    if (it == cont.end())
        throw std::runtime_error("Not Found");
    std::cout << *it << "\n";
}

#endif