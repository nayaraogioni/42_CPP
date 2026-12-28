#include "easyfind.hpp"
#include <deque>
#include <iostream>
#include <iterator>
#include <list>
#include <vector>

template <typename T>
void test(T &container, int value)
{
	try
	{
		typename T::iterator it = easyfind(container, value);
		std::cout << "found " << *it << " at position "
			<< std::distance(container.begin(), it) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << value << ": " << e.what() << std::endl;
	}
}

int main()
{
	const int values[] = {10, 20, 30, 20, 40};
	std::vector<int> vec(values, values + 5);
	std::list<int> lst(values, values + 5);
	std::deque<int> deq(values, values + 5);
	std::vector<int> empty;

	test(vec, 20);   // repeated: must find pos 1
	test(lst, 40);
	test(deq, 99);   // does not exist
	test(empty, 1);  // empty container

	const std::vector<int> constVec(vec);
	try
	{
		std::cout << "const: " << *easyfind(constVec, 30) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return 0;
}