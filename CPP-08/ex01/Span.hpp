#ifndef SPAN_HPP
# define SPAN_HPP

# include <stdexcept>
# include <vector>

class Span
{
	public:
		Span();
		explicit Span(unsigned int n);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();

		void addNumber(int number);

		template <typename Iterator>
		void addRange(Iterator first, Iterator last);

		unsigned int shortestSpan() const;
		unsigned int longestSpan() const;

	private:
		unsigned int _maxSize;
		std::vector<int> _numbers;
};

template <typename Iterator>
void Span::addRange(Iterator first, Iterator last)
{
	std::vector<int> incoming(first, last);

	if (incoming.size() > _maxSize - _numbers.size())
		throw std::length_error("not enough room in Span");
	_numbers.insert(_numbers.end(), incoming.begin(), incoming.end());
}

#endif