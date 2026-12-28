#include "Span.hpp"
#include <algorithm>

static unsigned int distanceBetween(int high, int low)
{
	return static_cast<unsigned int>(high) - static_cast<unsigned int>(low);
}

Span::Span() : _maxSize(0), _numbers()
{
}

Span::Span(unsigned int n) : _maxSize(n), _numbers()
{
}

Span::Span(const Span &other) : _maxSize(other._maxSize), _numbers(other._numbers)
{
}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_maxSize = other._maxSize;
		_numbers = other._numbers;
	}
	return *this;
}

Span::~Span()
{
}

void Span::addNumber(int number)
{
	if (_numbers.size() >= _maxSize)
		throw std::length_error("Span is full");
	_numbers.push_back(number);
}

unsigned int Span::shortestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("not enough numbers to find a span");

	std::vector<int> sorted(_numbers);
	std::sort(sorted.begin(), sorted.end());

	std::vector<unsigned int> gaps(sorted.size() - 1);
	std::transform(sorted.begin() + 1, sorted.end(), sorted.begin(),
		gaps.begin(), distanceBetween);
	return *std::min_element(gaps.begin(), gaps.end());
}

unsigned int Span::longestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("not enough numbers to find a span");
	return distanceBetween(
		*std::max_element(_numbers.begin(), _numbers.end()),
		*std::min_element(_numbers.begin(), _numbers.end()));
}