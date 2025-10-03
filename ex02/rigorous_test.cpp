#include "MutantStack.hpp"
#include <list>
#include <vector>
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <climits>

// extreme stress test with very large stack
void extremeStressTest()
{
	std::cout << "=== extreme stress test (50,000 elements) ===" << std::endl;
	
	MutantStack<int> huge_stack;
	for (int i = 0; i < 50000; ++i)
		huge_stack.push(i);
	
	std::cout << "added 50,000 elements" << std::endl;
	std::cout << "stack size: " << huge_stack.size() << std::endl;
	
	// test finding elements
	MutantStack<int>::iterator it = std::find(huge_stack.begin(), huge_stack.end(), 25000);
	if (it != huge_stack.end())
		std::cout << "found element 25000" << std::endl;
	
	// test max element
	MutantStack<int>::iterator max_it = std::max_element(huge_stack.begin(), huge_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	// test min element
	MutantStack<int>::iterator min_it = std::min_element(huge_stack.begin(), huge_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test with extreme values
void testExtremeValues()
{
	std::cout << "\n=== testing extreme values ===" << std::endl;
	
	MutantStack<int> extreme_stack;
	extreme_stack.push(INT_MIN);
	extreme_stack.push(-1);
	extreme_stack.push(0);
	extreme_stack.push(1);
	extreme_stack.push(INT_MAX);
	
	std::cout << "extreme stack elements:" << std::endl;
	for (MutantStack<int>::iterator it = extreme_stack.begin(); it != extreme_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(extreme_stack.begin(), extreme_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(extreme_stack.begin(), extreme_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test with all same values
void testAllSameValues()
{
	std::cout << "\n=== testing all same values ===" << std::endl;
	
	MutantStack<int> same_stack;
	for (int i = 0; i < 100; ++i)
		same_stack.push(42);
	
	std::cout << "stack with 100 elements of value 42" << std::endl;
	std::cout << "stack size: " << same_stack.size() << std::endl;
	
	// test count
	int count = std::count(same_stack.begin(), same_stack.end(), 42);
	std::cout << "count of 42: " << count << std::endl;
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(same_stack.begin(), same_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(same_stack.begin(), same_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test with random values
void testRandomValues()
{
	std::cout << "\n=== testing random values ===" << std::endl;
	
	srand(time(NULL));
	MutantStack<int> random_stack;
	
	// fill with random values
	for (int i = 0; i < 1000; ++i)
		random_stack.push(rand() % 1000);
	
	std::cout << "added 1,000 random numbers" << std::endl;
	
	// test finding random values
	for (int i = 0; i < 5; ++i)
	{
		int search_val = rand() % 1000;
		MutantStack<int>::iterator it = std::find(random_stack.begin(), random_stack.end(), search_val);
		if (it != random_stack.end())
			std::cout << "found random value " << search_val << std::endl;
		else
			std::cout << "random value " << search_val << " not found" << std::endl;
	}
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(random_stack.begin(), random_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(random_stack.begin(), random_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test with different data types
void testDifferentTypes()
{
	std::cout << "\n=== testing different data types ===" << std::endl;
	
	// test with strings
	MutantStack<std::string> string_stack;
	string_stack.push("hello");
	string_stack.push("world");
	string_stack.push("cpp");
	string_stack.push("mutant");
	string_stack.push("stack");
	
	std::cout << "string stack elements:" << std::endl;
	for (MutantStack<std::string>::iterator it = string_stack.begin(); it != string_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
	
	// test with doubles
	MutantStack<double> double_stack;
	for (int i = 0; i < 10; ++i)
		double_stack.push(i * 0.5);
	
	std::cout << "double stack elements:" << std::endl;
	for (MutantStack<double>::iterator it = double_stack.begin(); it != double_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

// test with negative values
void testNegativeValues()
{
	std::cout << "\n=== testing negative values ===" << std::endl;
	
	MutantStack<int> neg_stack;
	for (int i = -100; i <= 100; ++i)
		neg_stack.push(i);
	
	std::cout << "stack with values from -100 to 100" << std::endl;
	std::cout << "stack size: " << neg_stack.size() << std::endl;
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(neg_stack.begin(), neg_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(neg_stack.begin(), neg_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
	
	// test finding specific values
	MutantStack<int>::iterator it = std::find(neg_stack.begin(), neg_stack.end(), 0);
	if (it != neg_stack.end())
		std::cout << "found zero" << std::endl;
	
	it = std::find(neg_stack.begin(), neg_stack.end(), -50);
	if (it != neg_stack.end())
		std::cout << "found -50" << std::endl;
	
	it = std::find(neg_stack.begin(), neg_stack.end(), 50);
	if (it != neg_stack.end())
		std::cout << "found 50" << std::endl;
}

// test with duplicate values
void testDuplicateValues()
{
	std::cout << "\n=== testing duplicate values ===" << std::endl;
	
	MutantStack<int> dup_stack;
	for (int i = 0; i < 50; ++i)
		dup_stack.push(42); // all same value
	
	std::cout << "stack with 50 elements of value 42" << std::endl;
	
	// test count
	int count = std::count(dup_stack.begin(), dup_stack.end(), 42);
	std::cout << "count of 42: " << count << std::endl;
	
	// test count of non-existing value
	count = std::count(dup_stack.begin(), dup_stack.end(), 99);
	std::cout << "count of 99: " << count << std::endl;
}

// test with very small differences
void testVerySmallDifferences()
{
	std::cout << "\n=== testing very small differences ===" << std::endl;
	
	MutantStack<int> small_diff_stack;
	small_diff_stack.push(1000000);
	small_diff_stack.push(1000001);
	small_diff_stack.push(1000002);
	small_diff_stack.push(1000003);
	small_diff_stack.push(1000004);
	
	std::cout << "stack with very small differences" << std::endl;
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(small_diff_stack.begin(), small_diff_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(small_diff_stack.begin(), small_diff_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test with alternating values
void testAlternatingValues()
{
	std::cout << "\n=== testing alternating values ===" << std::endl;
	
	MutantStack<int> alt_stack;
	for (int i = 0; i < 20; ++i)
		alt_stack.push(i % 2 == 0 ? 0 : 100);
	
	std::cout << "stack with alternating 0 and 100" << std::endl;
	
	// test count of each value
	int count_zero = std::count(alt_stack.begin(), alt_stack.end(), 0);
	int count_hundred = std::count(alt_stack.begin(), alt_stack.end(), 100);
	
	std::cout << "count of 0: " << count_zero << std::endl;
	std::cout << "count of 100: " << count_hundred << std::endl;
}

// test with very large differences
void testVeryLargeDifferences()
{
	std::cout << "\n=== testing very large differences ===" << std::endl;
	
	MutantStack<int> large_diff_stack;
	large_diff_stack.push(0);
	large_diff_stack.push(1);
	large_diff_stack.push(1000000);
	large_diff_stack.push(1000001);
	large_diff_stack.push(2000000);
	
	std::cout << "stack with very large differences" << std::endl;
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(large_diff_stack.begin(), large_diff_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(large_diff_stack.begin(), large_diff_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test with empty stack
void testEmptyStack()
{
	std::cout << "\n=== testing empty stack ===" << std::endl;
	
	MutantStack<int> empty_stack;
	std::cout << "empty stack size: " << empty_stack.size() << std::endl;
	
	// test iterators on empty stack
	MutantStack<int>::iterator it = empty_stack.begin();
	MutantStack<int>::iterator ite = empty_stack.end();
	
	if (it == ite)
		std::cout << "begin() equals end() for empty stack" << std::endl;
}

// test with single element
void testSingleElement()
{
	std::cout << "\n=== testing single element ===" << std::endl;
	
	MutantStack<int> single_stack;
	single_stack.push(42);
	
	std::cout << "single element stack size: " << single_stack.size() << std::endl;
	
	// test max and min
	MutantStack<int>::iterator max_it = std::max_element(single_stack.begin(), single_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	MutantStack<int>::iterator min_it = std::min_element(single_stack.begin(), single_stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

int main()
{
	std::cout << "rigorous mutant stack tests" << std::endl;
	std::cout << "===========================" << std::endl;
	
	extremeStressTest();
	testExtremeValues();
	testAllSameValues();
	testRandomValues();
	testDifferentTypes();
	testNegativeValues();
	testDuplicateValues();
	testVerySmallDifferences();
	testAlternatingValues();
	testVeryLargeDifferences();
	testEmptyStack();
	testSingleElement();
	
	std::cout << "\nall rigorous tests completed!" << std::endl;
	return 0;
}

