#include <iostream>
#include <string>
#include "whatever.hpp"

class Number
{
public:
	int value;
	Number(int n) : value(n) {}

	bool operator<(Number const &other) const
	{
		return value < other.value;
	}

	bool operator>(Number const &other) const
	{
		return value > other.value;
	}
};

int main(void)
{
	int a = 2;
	int b = 3;
	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
	std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
	std::cout << std::endl;

	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
	std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;
	std::cout << std::endl;
	/*int x = 5;
	int y = 5;
	std::cout << ::min(x, y) << std::endl;
	std::cout << ::max(x, y) << std::endl;*/

	/*float f = 2.5f;
	float g = 8.5f;
	std::cout << "f = " << f << ", g = " << g << std::endl;
	std::cout << "min( f, g ) = " << ::min(f, g) << std::endl;
	::swap(f, g);
	std::cout << "f = " << f << ", g = " << g << std::endl;
	std::cout << "min( f, g ) = " << ::min(f, g) << std::endl;*/

	std::cout << "Testing my own class:" << std::endl;
	Number n1(10);
	Number n2(20);

	std::cout << "n1 = " << n1.value << std::endl;
	std::cout << "n2 = " << n2.value << std::endl;

	std::cout << "min = " << ::min(n1, n2).value << std::endl;
	std::cout << "max = " << ::max(n1, n2).value << std::endl;

	return 0;
}