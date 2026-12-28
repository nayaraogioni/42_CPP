#ifndef WHATEVER_HPP
#define WHATEVER_HPP

// reference is used to work with the original var and not a copy
template <typename T>
void swap(T &a, T &b)
{
	T tmp = a;
	a = b;
	b = tmp;
}

// const refs because we want to work directly with the original variables
// and we just want to read to compare and not modify
template <typename T>
T const &min(T const &a, T const &b) 
{
	return (a < b) ? a : b;
}

template <typename T>
T const &max(T const &a, T const &b)
{
	return (a > b) ? a : b;
}

#endif