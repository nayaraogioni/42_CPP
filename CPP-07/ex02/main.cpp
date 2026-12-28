#include <iostream>
#include <string>
#include "Array.hpp"

class Awesome
{
public:
	Awesome() : _n(42) {}
	int get() const { return _n; }
	void set(int n) { _n = n; }

private:
	int _n;
};

int main()
{
	// 1) empty
	std::cout << "Empty test:" << std::endl;
	Array<int> empty;
	std::cout << "empty size: " << empty.size() << std::endl;
	std::cout << std::endl;

	// 2) size n + default initialization (must print zeros)
	std::cout << "Size n + default initialization:" << std::endl;
	Array<int> a(5);
	for (unsigned int i = 0; i < a.size(); ++i)
		std::cout << a[i] << " ";
	std::cout << std::endl;

	// 3) write
	std::cout << "Write on each element" << std::endl;
	for (unsigned int i = 0; i < a.size(); ++i)
		a[i] = i * 10;
	for (unsigned int i = 0; i < a.size(); ++i)
		std::cout << a[i] << " ";
	std::cout << std::endl;

	// 4) deep copy: change the copy cannot change the original
	std::cout << "Deep copy test:"<< std::endl;

	Array<int> b(a); // copy constructor
	std::cout << "a[0]=" << a[0] << " a[1]=" << a[1] << std::endl;
	std::cout << "b[0]=" << b[0] << " b[1]=" << b[1] << std::endl;
	Array<int> c;
	c = a; // operator=
	std::cout << "c[0]=" << c[0] << " c[1]=" << c[1] << std::endl;
	b[0] = 999;
	c[1] = 888;
	std::cout << "After modifications:" << std::endl;
	std::cout << "a[0]=" << a[0] << " a[1]=" << a[1] << std::endl;
	std::cout << "b[0]=" << b[0] << " b[1]=" << b[1] << std::endl;
	std::cout << "c[0]=" << c[0] << " c[1]=" << c[1] << std::endl;
	std::cout << std::endl;

	// 5) const: needs operator[] const
	std::cout << "Const reference reading" << std::endl;
	Array<int> const &obj = a;
	std::cout << "const a[2] = " << obj[2] << std::endl;
	std::cout << std::endl;

	// 6) exceptions (index == size, negative index)
	std::cout << "Exceptions test: index == size and negative index" << std::endl;
	try
	{
		a[5] = 1;
	}
	catch (std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	try
	{
		a[-1] = 1;
	}
	catch (std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	std::cout << std::endl;

	// 7) another type
	std::cout << "Testing complex type" << std::endl;
	Array<std::string> s(2);
	s[0] = "hello";
	s[1] = "world";
	std::cout << s[0] << " " << s[1] << std::endl;
	std::cout << std::endl;

	/*Compilation error by converting int to unsigned int*/
	//std::cout << "Testing negative size: " << std::endl;
	//Array<int> y(-1);

	std::cout << std::endl;
	std::cout << "Testing another complex type: my own class" << std::endl;
	Array<Awesome> classA(3);
	std::cout << classA[0].get() << std::endl; // 42
	Array<Awesome> classB(classA);
	classB[0].set(7);
	std::cout << classA[0].get() << " " << classB[0].get() << std::endl; // 42 7

	return 0;
}