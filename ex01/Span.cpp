#include "Span.hpp"

// default constructor - creates span with capacity 0
Span::Span(void) : _maxSize(0)
{
	// empty constructor - no numbers to store
}

// constructor with maximum size parameter
Span::Span(unsigned int n) : _maxSize(n)
{
	// reserve space for better performance
	_numbers.reserve(n);
}

// copy constructor
Span::Span(const Span& other) : _maxSize(other._maxSize), _numbers(other._numbers)
{
	// copy all data from other span
}

// assignment operator
Span& Span::operator=(const Span& other)
{
	// check for self-assignment
	if (this != &other)
	{
		_maxSize = other._maxSize;
		_numbers = other._numbers;
	}
	return *this;
}

// destructor
Span::~Span(void)
{
	// vector will automatically clean up its memory
	// no manual cleanup needed
}

// add single number to span
void Span::addNumber(int number)
{
	// check if we have space for another number
	if (_numbers.size() >= _maxSize)
		throw std::runtime_error("span is full, cannot add more numbers");
	
	// add number to vector
	_numbers.push_back(number);
}

// find shortest span between any two numbers
unsigned int Span::shortestSpan(void) const
{
	// need at least 2 numbers to calculate span
	if (_numbers.size() < 2)
		throw std::runtime_error("need at least 2 numbers to calculate span");
	
	// create copy of numbers for sorting
	std::vector<int> sorted_numbers(_numbers);
	
	// sort numbers to make span calculation easier
	std::sort(sorted_numbers.begin(), sorted_numbers.end());
	
	// find minimum difference between consecutive elements
	unsigned int min_span = UINT_MAX;
	for (size_t i = 1; i < sorted_numbers.size(); ++i)
	{
		unsigned int diff = sorted_numbers[i] - sorted_numbers[i - 1];
		if (diff < min_span)
			min_span = diff;
	}
	
	return min_span;
}

// find longest span between any two numbers
unsigned int Span::longestSpan(void) const
{
	// need at least 2 numbers to calculate span
	if (_numbers.size() < 2)
		throw std::runtime_error("need at least 2 numbers to calculate span");
	
	// find min and max elements
	int min_element = *std::min_element(_numbers.begin(), _numbers.end());
	int max_element = *std::max_element(_numbers.begin(), _numbers.end());
	
	// return difference between max and min
	return max_element - min_element;
}

// get current number of elements
unsigned int Span::size(void) const
{
	return _numbers.size();
}

// get maximum capacity
unsigned int Span::maxSize(void) const
{
	return _maxSize;
}

// print all numbers for debugging
void Span::printNumbers(void) const
{
	std::cout << "span contains " << _numbers.size() << " numbers: ";
	for (size_t i = 0; i < _numbers.size(); ++i)
	{
		std::cout << _numbers[i];
		if (i < _numbers.size() - 1)
			std::cout << ", ";
	}
	std::cout << std::endl;
}

