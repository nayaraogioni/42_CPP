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
	Array<int> empty;
	std::cout << "empty size: " << empty.size() << std::endl;

	// 2) size n + default initialization (must print zeros)
	Array<int> a(5);
	for (unsigned int i = 0; i < a.size(); ++i)
		std::cout << a[i] << " ";
	std::cout << std::endl;

	// 3) write
	for (unsigned int i = 0; i < a.size(); ++i)
		a[i] = i * 10;

	// 4) deep copy: change the copy cannot change the original
	Array<int> b(a); // copy constructor
	Array<int> c;
	c = a; // operator=
	b[0] = 999;
	c[1] = 888;
	std::cout << "a[0]=" << a[0] << " a[1]=" << a[1] << std::endl; // 0 e 10

	// 5) const: needs operator[] const
	Array<int> const &ref = a;
	std::cout << "const a[2] = " << ref[2] << std::endl;

	// 6) exceptions (index == size, negative index)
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

	// 7) another type
	Array<std::string> s(2);
	s[0] = "hello";
	s[1] = "world";
	std::cout << s[0] << " " << s[1] << std::endl;

	int *n = new int();
	std::cout << "Subject test: " << * n << std::endl;
	delete n;

	//std::cout << "trying negative value: " << std::endl;
	//Array<int> y(-1);


	Array<Awesome> objs(3);
	std::cout << objs[0].get() << std::endl; // 42
	Array<Awesome> copy(objs);
	copy[0].set(7);
	std::cout << objs[0].get() << " " << copy[0].get() << std::endl; // 42 7

	return 0;
}