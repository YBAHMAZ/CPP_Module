#include "easyfind.hpp"

int main()
{
	std::vector<int> vec;
	vec.push_back(5);
	vec.push_back(2);
	vec.push_back(1);
	std::list<int> lst;
	lst.push_back(10);
	lst.push_back(0);
	lst.push_back(100);
	std::deque<int> deq;
	deq.push_back(210);
	deq.push_back(20);
	deq.push_back(2100);
	try {

		easyfind(vec, 5);
		easyfind(lst, 0);
		easyfind(deq, 2100);
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << "\n";
	}
	return 0;
}