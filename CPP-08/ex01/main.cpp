#include "Span.hpp"
#include <algorithm>
#include <climits>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <list>

static void printSpans(const Span &span)
{
	std::cout << "shortest: " << span.shortestSpan() << std::endl;
	std::cout << "longest:  " << span.longestSpan() << std::endl;
}

int main()
{
	std::cout << "--- subject ---" << std::endl;
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	std::cout << "--- errors ---" << std::endl;
	try { sp.addNumber(1); }
	catch (const std::exception &e) { std::cout << e.what() << std::endl; }
	try { Span one(1); one.addNumber(42); one.shortestSpan(); }
	catch (const std::exception &e) { std::cout << e.what() << std::endl; }
	try { Span empty(3); empty.longestSpan(); }
	catch (const std::exception &e) { std::cout << e.what() << std::endl; }

	std::cout << "--- 100000 numbers ---" << std::endl;
	std::srand(static_cast<unsigned int>(std::time(NULL)));
	std::vector<int> random(100000);
	std::generate(random.begin(), random.end(), std::rand);
	Span big(100000);
	big.addRange(random.begin(), random.end());
	printSpans(big);

	std::cout << "--- range from list ---" << std::endl;
	const int values[] = {5, 100, -20};
	std::list<int> lst(values, values + 3);
	Span fromList(3);
	fromList.addRange(lst.begin(), lst.end());
	printSpans(fromList);
	try { fromList.addRange(lst.begin(), lst.end()); }
	catch (const std::exception &e) { std::cout << e.what() << std::endl; }

	std::cout << "--- limits ---" << std::endl;
	Span limits(2);
	limits.addNumber(INT_MIN);
	limits.addNumber(INT_MAX);
	printSpans(limits);

	std::cout << "--- deep copy ---" << std::endl;
	Span original(3);
	original.addNumber(1);
	original.addNumber(10);
	Span copy(original);
	copy.addNumber(11);
	printSpans(original);
	printSpans(copy);
	return 0;
}