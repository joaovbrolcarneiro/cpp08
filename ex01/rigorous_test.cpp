#include "Span.hpp"
#include <vector>
#include <list>
#include <iostream>
#include <stdexcept>
#include <cstdlib>
#include <ctime>
#include <climits>

// extreme stress test with maximum possible span
void extremeStressTest()
{
	std::cout << "=== extreme stress test (100,000 elements) ===" << std::endl;
	
	Span huge_span(100000);
	
	// fill with sequential numbers for predictable results
	for (int i = 0; i < 100000; ++i)
		huge_span.addNumber(i);
	
	std::cout << "added 100,000 sequential numbers" << std::endl;
	
	try
	{
		unsigned int shortest = huge_span.shortestSpan();
		std::cout << "shortest span: " << shortest << std::endl;
		
		unsigned int longest = huge_span.longestSpan();
		std::cout << "longest span: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with extreme values
void testExtremeValues()
{
	std::cout << "\n=== testing extreme values ===" << std::endl;
	
	Span extreme_span(5);
	extreme_span.addNumber(INT_MIN);
	extreme_span.addNumber(-1);
	extreme_span.addNumber(0);
	extreme_span.addNumber(1);
	extreme_span.addNumber(INT_MAX);
	
	extreme_span.printNumbers();
	
	try
	{
		unsigned int shortest = extreme_span.shortestSpan();
		std::cout << "shortest span with extreme values: " << shortest << std::endl;
		
		unsigned int longest = extreme_span.longestSpan();
		std::cout << "longest span with extreme values: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with all same values
void testAllSameValues()
{
	std::cout << "\n=== testing all same values ===" << std::endl;
	
	Span same_span(10);
	for (int i = 0; i < 10; ++i)
		same_span.addNumber(42);
	
	same_span.printNumbers();
	
	try
	{
		unsigned int shortest = same_span.shortestSpan();
		std::cout << "shortest span with same values: " << shortest << std::endl;
		
		unsigned int longest = same_span.longestSpan();
		std::cout << "longest span with same values: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with random values
void testRandomValues()
{
	std::cout << "\n=== testing random values ===" << std::endl;
	
	srand(time(NULL));
	Span random_span(1000);
	
	// fill with random values
	for (int i = 0; i < 1000; ++i)
		random_span.addNumber(rand() % 10000);
	
	std::cout << "added 1,000 random numbers" << std::endl;
	
	try
	{
		unsigned int shortest = random_span.shortestSpan();
		std::cout << "shortest span with random values: " << shortest << std::endl;
		
		unsigned int longest = random_span.longestSpan();
		std::cout << "longest span with random values: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with very large iterator ranges
void testLargeIteratorRanges()
{
	std::cout << "\n=== testing large iterator ranges ===" << std::endl;
	
	Span range_span(50000);
	
	// create large vector
	std::vector<int> large_vec;
	for (int i = 0; i < 50000; ++i)
		large_vec.push_back(i);
	
	// add entire range at once
	range_span.addNumber(large_vec.begin(), large_vec.end());
	
	std::cout << "added 50,000 numbers using iterator range" << std::endl;
	std::cout << "span size: " << range_span.size() << std::endl;
	
	try
	{
		unsigned int shortest = range_span.shortestSpan();
		std::cout << "shortest span: " << shortest << std::endl;
		
		unsigned int longest = range_span.longestSpan();
		std::cout << "longest span: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with mixed positive and negative values
void testMixedValues()
{
	std::cout << "\n=== testing mixed positive and negative values ===" << std::endl;
	
	Span mixed_span(21); // 21 elements: -10 to 10 inclusive
	for (int i = -10; i <= 10; ++i)
		mixed_span.addNumber(i);
	
	mixed_span.printNumbers();
	
	try
	{
		unsigned int shortest = mixed_span.shortestSpan();
		std::cout << "shortest span with mixed values: " << shortest << std::endl;
		
		unsigned int longest = mixed_span.longestSpan();
		std::cout << "longest span with mixed values: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with duplicate values
void testDuplicateValues()
{
	std::cout << "\n=== testing duplicate values ===" << std::endl;
	
	Span dup_span(10);
	dup_span.addNumber(1);
	dup_span.addNumber(1);
	dup_span.addNumber(2);
	dup_span.addNumber(2);
	dup_span.addNumber(3);
	dup_span.addNumber(3);
	dup_span.addNumber(4);
	dup_span.addNumber(4);
	dup_span.addNumber(5);
	dup_span.addNumber(5);
	
	dup_span.printNumbers();
	
	try
	{
		unsigned int shortest = dup_span.shortestSpan();
		std::cout << "shortest span with duplicates: " << shortest << std::endl;
		
		unsigned int longest = dup_span.longestSpan();
		std::cout << "longest span with duplicates: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with very small spans
void testVerySmallSpans()
{
	std::cout << "\n=== testing very small spans ===" << std::endl;
	
	Span small_span(3);
	small_span.addNumber(1000000);
	small_span.addNumber(1000001);
	small_span.addNumber(1000002);
	
	small_span.printNumbers();
	
	try
	{
		unsigned int shortest = small_span.shortestSpan();
		std::cout << "shortest span with small differences: " << shortest << std::endl;
		
		unsigned int longest = small_span.longestSpan();
		std::cout << "longest span with small differences: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with alternating values
void testAlternatingValues()
{
	std::cout << "\n=== testing alternating values ===" << std::endl;
	
	Span alt_span(10);
	for (int i = 0; i < 10; ++i)
		alt_span.addNumber(i % 2 == 0 ? 0 : 100);
	
	alt_span.printNumbers();
	
	try
	{
		unsigned int shortest = alt_span.shortestSpan();
		std::cout << "shortest span with alternating values: " << shortest << std::endl;
		
		unsigned int longest = alt_span.longestSpan();
		std::cout << "longest span with alternating values: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

// test with very large differences
void testVeryLargeDifferences()
{
	std::cout << "\n=== testing very large differences ===" << std::endl;
	
	Span large_diff_span(5);
	large_diff_span.addNumber(0);
	large_diff_span.addNumber(1);
	large_diff_span.addNumber(1000000);
	large_diff_span.addNumber(1000001);
	large_diff_span.addNumber(2000000);
	
	large_diff_span.printNumbers();
	
	try
	{
		unsigned int shortest = large_diff_span.shortestSpan();
		std::cout << "shortest span with large differences: " << shortest << std::endl;
		
		unsigned int longest = large_diff_span.longestSpan();
		std::cout << "longest span with large differences: " << longest << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error calculating spans: " << e.what() << std::endl;
	}
}

int main()
{
	std::cout << "rigorous span tests" << std::endl;
	std::cout << "===================" << std::endl;
	
	extremeStressTest();
	testExtremeValues();
	testAllSameValues();
	testRandomValues();
	testLargeIteratorRanges();
	testMixedValues();
	testDuplicateValues();
	testVerySmallSpans();
	testAlternatingValues();
	testVeryLargeDifferences();
	
	std::cout << "\nall rigorous tests completed!" << std::endl;
	return 0;
}
