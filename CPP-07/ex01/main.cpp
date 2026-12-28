#include <iostream>
#include <string>
#include "iter.hpp"

// 1) template that receives by const ref (just reads)
template <typename T>
void print(T const &x)
{
	std::cout << x << " ";
}

// 2) template that receives by non-const ref (modifies)
template <typename T>
void increment(T &x)
{
	++x;
}

// 3) normal function
void shout(std::string &s)
{
	s += "!";
}

int main()
{
	int nums[] = {1, 2, 3, 4, 5};
	std::size_t n = sizeof(nums) / sizeof(nums[0]);

	std::cout << "before:  ";
	::iter(nums, n, print<int>); // instantiated template, const&
	std::cout << std::endl;

	::iter(nums, n, increment<int>); // instantiated template, ref non-const

	std::cout << "after: ";
	::iter(nums, n, print<int>);
	std::cout << std::endl;

	// array const: only works with function that do not modify
	int const fixed[] = {10, 20, 30};
	::iter(fixed, 3, print<int>);
	std::cout << std::endl;
	// ::iter(fixed, 3, increment<int const>);  // uncomment: must FAIL during compilation

	// another type
	std::string words[] = {"hello", "world"};
	//std::cout << words[0] << " " << words[1] << std::endl;
	::iter(words, 2, shout); // normal function
	::iter(words, 2, print<std::string>);
	std::cout << std::endl;

	return 0;
}