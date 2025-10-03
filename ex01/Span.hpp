#ifndef SPAN_HPP
# define SPAN_HPP

#include <vector>
#include <algorithm>
#include <stdexcept>
#include <iostream>
#include <climits>

class Span
{
private:
	// maximum number of elements that can be stored
	unsigned int _maxSize;
	// vector to store the numbers
	std::vector<int> _numbers;

public:
	// orthodox canonical form constructors
	Span(void);
	Span(unsigned int n);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span(void);

	// add single number to span
	void addNumber(int number);
	
	// add multiple numbers using iterator range
	template<typename Iterator>
	void addNumber(Iterator begin, Iterator end)
	{
		// calculate how many elements we're trying to add
		unsigned int distance = std::distance(begin, end);
		
		// check if adding these elements would exceed capacity
		if (_numbers.size() + distance > _maxSize)
			throw std::runtime_error("adding range would exceed maximum capacity");
		
		// add all elements from range
		_numbers.insert(_numbers.end(), begin, end);
	}

	// find shortest span between any two numbers
	unsigned int shortestSpan(void) const;
	
	// find longest span between any two numbers
	unsigned int longestSpan(void) const;
	
	// get current size
	unsigned int size(void) const;
	
	// get maximum size
	unsigned int maxSize(void) const;
	
	// print all numbers (for debugging)
	void printNumbers(void) const;
};

#endif

