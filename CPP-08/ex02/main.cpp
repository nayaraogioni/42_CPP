#include "MutantStack.hpp"
#include <iostream>
#include <list>

static void testMutantStack()
{
	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);
}

static void testList()
{
	std::list<int> lst;

	lst.push_back(5);
	lst.push_back(17);
	std::cout << lst.back() << std::endl;
	lst.pop_back();
	std::cout << lst.size() << std::endl;
	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);

	std::list<int>::iterator it = lst.begin();
	std::list<int>::iterator ite = lst.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
}

static void testExtras()
{
	MutantStack<int> original;
	original.push(1);
	original.push(2);
	original.push(3);

	MutantStack<int> copy(original);
	copy.push(4);
	MutantStack<int> assigned;
	assigned = original;
	assigned.pop();
	std::cout << "sizes: " << original.size() << " " << copy.size()
		<< " " << assigned.size() << std::endl;

	const MutantStack<int> constStack(original);
	for (MutantStack<int>::const_iterator it = constStack.begin();
		it != constStack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;

	for (MutantStack<int>::reverse_iterator it = original.rbegin();
		it != original.rend(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

int main()
{
	std::cout << "--- MutantStack ---" << std::endl;
	testMutantStack();
	std::cout << "--- std::list ---" << std::endl;
	testList();
	std::cout << "--- extras ---" << std::endl;
	testExtras();
	return 0;
}