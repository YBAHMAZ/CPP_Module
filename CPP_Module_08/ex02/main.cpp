#include "MutantStack.hpp"

int main()
{
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << "top: " << mstack.top() << std::endl;
	mstack.pop();
	std::cout << "size: " << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(9);
	mstack.push(737);
	mstack.push(4);
	std::cout << "top: " << mstack.top() << "\n";
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	MutantStack<int>::reverse_iterator rb = mstack.rbegin();
	MutantStack<int>::reverse_iterator re = mstack.rend();
	std::cout << "rbegin: " << *rb << "\n";
	std::cout << "rend: " << *(re - 1) << "\n";
	return 0;
}
