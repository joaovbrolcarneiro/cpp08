#include "Span.hpp"
#include <vector>
#include <list>
#include <iostream>
#include <stdexcept>
#include <cstdlib>
#include <ctime>

// test basic functionality from subject
void testBasicFunctionality()
{
	std::cout << "=== testing basic functionality from subject ===" << std::endl;
	
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	
	std::cout << "shortest span: " << sp.shortestSpan() << std::endl;
	std::cout << "longest span: " << sp.longestSpan() << std::endl;
}

// test edge cases
void testEdgeCases()
{
	std::cout << "\n=== testing edge cases ===" << std::endl;
	
	// test empty span
	std::cout << "--- testing empty span ---" << std::endl;
	Span empty_span(0);
	try
	{
		empty_span.addNumber(1);
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
	
	// test span with only one number
	std::cout << "\n--- testing span with one number ---" << std::endl;
	Span single_span(1);
	single_span.addNumber(42);
	try
	{
		single_span.shortestSpan();
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
	
	try
	{
		single_span.longestSpan();
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
	
	// test span with two numbers
	std::cout << "\n--- testing span with two numbers ---" << std::endl;
	Span two_span(2);
	two_span.addNumber(10);
	two_span.addNumber(20);
	std::cout << "shortest span: " << two_span.shortestSpan() << std::endl;
	std::cout << "longest span: " << two_span.longestSpan() << std::endl;
}

// test with large number of elements (10,000+ as required)
void testLargeSpan()
{
	std::cout << "\n=== testing with large span (10,000 elements) ===" << std::endl;
	
	Span large_span(10000);
	
	// fill with random numbers
	srand(time(NULL));
	for (int i = 0; i < 10000; ++i)
	{
		int random_num = rand() % 1000000;
		large_span.addNumber(random_num);
	}
	
	std::cout << "added 10,000 random numbers" << std::endl;
	std::cout << "current size: " << large_span.size() << std::endl;
	std::cout << "max size: " << large_span.maxSize() << std::endl;
	
	try
	{
		std::cout << "calculating shortest span..." << std::endl;
		unsigned int shortest = large_span.shortestSpan();
		std::cout << "shortest span: " << shortest << std::endl;
		
		std::cout << "calculating longest span..." << std::endl;
		unsigned int longest = large_span.longestSpan();
		std::cout << "longest span: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with even larger span (50,000 elements)
void testVeryLargeSpan()
{
	std::cout << "\n=== testing with very large span (50,000 elements) ===" << std::endl;
	
	Span very_large_span(50000);
	
	// fill with sequential numbers for predictable results
	for (int i = 0; i < 50000; ++i)
	{
		very_large_span.addNumber(i);
	}
	
	std::cout << "added 50,000 sequential numbers" << std::endl;
	
	try
	{
		unsigned int shortest = very_large_span.shortestSpan();
		std::cout << "shortest span: " << shortest << std::endl;
		
		unsigned int longest = very_large_span.longestSpan();
		std::cout << "longest span: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test iterator range functionality
void testIteratorRange()
{
	std::cout << "\n=== testing iterator range functionality ===" << std::endl;
	
	// test with vector
	std::cout << "--- testing with std::vector ---" << std::endl;
	Span span1(10);
	std::vector<int> vec;
	for (int i = 0; i < 5; ++i)
		vec.push_back(i * 10);
	
	span1.addNumber(vec.begin(), vec.end());
	std::cout << "added 5 numbers from vector" << std::endl;
	span1.printNumbers();
	
	// test with list
	std::cout << "\n--- testing with std::list ---" << std::endl;
	Span span2(10);
	std::list<int> lst;
	for (int i = 0; i < 3; ++i)
		lst.push_back(i * 5);
	
	span2.addNumber(lst.begin(), lst.end());
	std::cout << "added 3 numbers from list" << std::endl;
	span2.printNumbers();
	
	// test adding too many elements
	std::cout << "\n--- testing overflow with iterator range ---" << std::endl;
	Span small_span(3);
	std::vector<int> large_vec;
	for (int i = 0; i < 5; ++i)
		large_vec.push_back(i);
	
	try
	{
		small_span.addNumber(large_vec.begin(), large_vec.end());
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
}

// test copy constructor and assignment operator
void testCopyAndAssignment()
{
	std::cout << "\n=== testing copy constructor and assignment ===" << std::endl;
	
	// test copy constructor
	Span original(5);
	original.addNumber(1);
	original.addNumber(2);
	original.addNumber(3);
	
	Span copy(original);
	std::cout << "original size: " << original.size() << std::endl;
	std::cout << "copy size: " << copy.size() << std::endl;
	
	// test assignment operator
	Span assigned(10);
	assigned = original;
	std::cout << "assigned size: " << assigned.size() << std::endl;
	
	// verify they have same spans
	std::cout << "original shortest span: " << original.shortestSpan() << std::endl;
	std::cout << "copy shortest span: " << copy.shortestSpan() << std::endl;
	std::cout << "assigned shortest span: " << assigned.shortestSpan() << std::endl;
}

// test with negative numbers
void testNegativeNumbers()
{
	std::cout << "\n=== testing with negative numbers ===" << std::endl;
	
	Span span(5);
	span.addNumber(-10);
	span.addNumber(-5);
	span.addNumber(0);
	span.addNumber(5);
	span.addNumber(10);
	
	span.printNumbers();
	std::cout << "shortest span: " << span.shortestSpan() << std::endl;
	std::cout << "longest span: " << span.longestSpan() << std::endl;
}

// test with duplicate numbers
void testDuplicateNumbers()
{
	std::cout << "\n=== testing with duplicate numbers ===" << std::endl;
	
	Span span(5);
	span.addNumber(5);
	span.addNumber(5);
	span.addNumber(5);
	span.addNumber(10);
	span.addNumber(10);
	
	span.printNumbers();
	std::cout << "shortest span: " << span.shortestSpan() << std::endl;
	std::cout << "longest span: " << span.longestSpan() << std::endl;
}

int main()
{
	std::cout << "span class comprehensive tests" << std::endl;
	std::cout << "=============================" << std::endl;
	
	testBasicFunctionality();
	testEdgeCases();
	testLargeSpan();
	testVeryLargeSpan();
	testIteratorRange();
	testCopyAndAssignment();
	testNegativeNumbers();
	testDuplicateNumbers();
	
	std::cout << "\nall tests completed successfully!" << std::endl;
	return 0;
}

