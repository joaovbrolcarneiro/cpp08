#include "easyfind.hpp"
#include <vector>
#include <list>
#include <deque>
#include <set>
#include <iostream>
#include <stdexcept>
#include <climits>
#include <cstdlib>
#include <ctime>

// extreme stress test with very large containers
void extremeStressTest()
{
	std::cout << "=== extreme stress test (100,000 elements) ===" << std::endl;
	
	std::vector<int> huge_vec;
	for (int i = 0; i < 100000; ++i)
		huge_vec.push_back(i);
	
	// test finding elements at different positions
	try
	{
		std::vector<int>::iterator it = easyfind(huge_vec, 0);
		std::cout << "found first element: " << *it << std::endl;
		
		it = easyfind(huge_vec, 50000);
		std::cout << "found middle element: " << *it << std::endl;
		
		it = easyfind(huge_vec, 99999);
		std::cout << "found last element: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	// test with non-existing element
	try
	{
		easyfind(huge_vec, 100000);
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
}

// test with extreme values
void testExtremeValues()
{
	std::cout << "\n=== testing extreme values ===" << std::endl;
	
	std::vector<int> extreme_vec;
	extreme_vec.push_back(INT_MIN);
	extreme_vec.push_back(-1);
	extreme_vec.push_back(0);
	extreme_vec.push_back(1);
	extreme_vec.push_back(INT_MAX);
	
	try
	{
		std::vector<int>::iterator it = easyfind(extreme_vec, INT_MIN);
		std::cout << "found INT_MIN: " << *it << std::endl;
		
		it = easyfind(extreme_vec, INT_MAX);
		std::cout << "found INT_MAX: " << *it << std::endl;
		
		it = easyfind(extreme_vec, 0);
		std::cout << "found zero: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

// test with duplicate values
void testDuplicateValues()
{
	std::cout << "\n=== testing duplicate values ===" << std::endl;
	
	std::vector<int> dup_vec;
	for (int i = 0; i < 1000; ++i)
		dup_vec.push_back(42); // all same value
	
	try
	{
		std::vector<int>::iterator it = easyfind(dup_vec, 42);
		std::cout << "found first occurrence of 42 at position: " << (it - dup_vec.begin()) << std::endl;
		std::cout << "value: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

// test with different container types
void testDifferentContainers()
{
	std::cout << "\n=== testing different container types ===" << std::endl;
	
	// test with set (ordered container)
	std::set<int> test_set;
	for (int i = 0; i < 100; ++i)
		test_set.insert(i * 2);
	
	try
	{
		std::set<int>::iterator it = easyfind(test_set, 50);
		std::cout << "found in set: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	// test with deque
	std::deque<int> test_deque;
	for (int i = 0; i < 50; ++i)
		test_deque.push_back(i);
	
	try
	{
		std::deque<int>::iterator it = easyfind(test_deque, 25);
		std::cout << "found in deque: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

// test with const containers
void testConstContainers()
{
	std::cout << "\n=== testing const containers ===" << std::endl;
	
	const std::vector<int> const_vec(1000, 42);
	
	try
	{
		std::vector<int>::const_iterator it = easyfind(const_vec, 42);
		std::cout << "found in const vector: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	const std::list<int> const_list(500, 99);
	
	try
	{
		std::list<int>::const_iterator it = easyfind(const_list, 99);
		std::cout << "found in const list: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

// test with random values
void testRandomValues()
{
	std::cout << "\n=== testing random values ===" << std::endl;
	
	srand(time(NULL));
	std::vector<int> random_vec;
	
	// fill with random values
	for (int i = 0; i < 10000; ++i)
		random_vec.push_back(rand() % 1000);
	
	// test finding random values
	for (int i = 0; i < 10; ++i)
	{
		int search_val = rand() % 1000;
		try
		{
			std::vector<int>::iterator it = easyfind(random_vec, search_val);
			std::cout << "found random value " << search_val << " at position: " << (it - random_vec.begin()) << std::endl;
		}
		catch (const std::exception& e)
		{
			std::cout << "random value " << search_val << " not found" << std::endl;
		}
	}
}

// test with negative values
void testNegativeValues()
{
	std::cout << "\n=== testing negative values ===" << std::endl;
	
	std::vector<int> neg_vec;
	for (int i = -1000; i <= 1000; ++i)
		neg_vec.push_back(i);
	
	try
	{
		std::vector<int>::iterator it = easyfind(neg_vec, -500);
		std::cout << "found negative value: " << *it << std::endl;
		
		it = easyfind(neg_vec, 0);
		std::cout << "found zero: " << *it << std::endl;
		
		it = easyfind(neg_vec, 500);
		std::cout << "found positive value: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

int main()
{
	std::cout << "rigorous easyfind tests" << std::endl;
	std::cout << "=======================" << std::endl;
	
	extremeStressTest();
	testExtremeValues();
	testDuplicateValues();
	testDifferentContainers();
	testConstContainers();
	testRandomValues();
	testNegativeValues();
	
	std::cout << "\nall rigorous tests completed!" << std::endl;
	return 0;
}

