#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef> // NULL
#include <cstdlib> // (eval main)
#include <ctime>   // (eval main)
#include <exception>

template <typename T>
class Array
{
	public:
		Array();				   // empty
		Array(unsigned int n);	   // array of n elements initialized by default
		Array(Array const &other); // copy
		~Array();
		Array &operator=(Array const &other);

		T &operator[](unsigned int index);
		T const &operator[](unsigned int index) const;

		unsigned int size() const;

		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

	private:
		T *_data;
		unsigned int _size;
};

#include "Array.tpp"

#endif