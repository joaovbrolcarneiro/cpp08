#include "easyfind.hpp"
#include <vector>
#include <list>
#include <deque>
#include <iostream>
#include <stdexcept>

// comprehensive test function for easyfind template
void testEasyFind()
{
	std::cout << "=== testing easyfind with different containers ===" << std::endl;
	
	// test with vector
	std::cout << "\n--- testing with std::vector ---" << std::endl;
	std::vector<int> vec;
	for (int i = 0; i < 10; ++i)
		vec.push_back(i * 2);
	
	try
	{
		// test finding existing value
		std::vector<int>::iterator it = easyfind(vec, 6);
		std::cout << "found value 6 at position: " << (it - vec.begin()) << std::endl;
		std::cout << "value at iterator: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	try
	{
		// test finding non-existing value
		easyfind(vec, 7);
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
	
	// test with list
	std::cout << "\n--- testing with std::list ---" << std::endl;
	std::list<int> lst;
	for (int i = 0; i < 5; ++i)
		lst.push_back(i * 3);
	
	try
	{
		std::list<int>::iterator it = easyfind(lst, 9);
		std::cout << "found value 9 in list: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	// test with deque
	std::cout << "\n--- testing with std::deque ---" << std::endl;
	std::deque<int> deq;
	deq.push_back(42);
	deq.push_back(13);
	deq.push_back(7);
	
	try
	{
		std::deque<int>::iterator it = easyfind(deq, 13);
		std::cout << "found value 13 in deque: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	// test with empty container
	std::cout << "\n--- testing with empty container ---" << std::endl;
	std::vector<int> empty_vec;
	try
	{
		easyfind(empty_vec, 1);
		std::cout << "error: should have thrown exception for empty container" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception for empty container: " << e.what() << std::endl;
	}
	
	// test with const container
	std::cout << "\n--- testing with const container ---" << std::endl;
	const std::vector<int> const_vec(vec);
	try
	{
		std::vector<int>::const_iterator it = easyfind(const_vec, 4);
		std::cout << "found value 4 in const vector: " << *it << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

// stress test with large container
void stressTest()
{
	std::cout << "\n=== stress test with large container ===" << std::endl;
	
	std::vector<int> large_vec;
	// fill with 10000 elements
	for (int i = 0; i < 10000; ++i)
		large_vec.push_back(i);
	
	try
	{
		// test finding element at beginning
		std::vector<int>::iterator it = easyfind(large_vec, 0);
		std::cout << "found first element: " << *it << std::endl;
		
		// test finding element in middle
		it = easyfind(large_vec, 5000);
		std::cout << "found middle element: " << *it << std::endl;
		
		// test finding element at end
		it = easyfind(large_vec, 9999);
		std::cout << "found last element: " << *it << std::endl;
		
		// test finding non-existing element
		easyfind(large_vec, 10000);
		std::cout << "error: should have thrown exception" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "correctly caught exception: " << e.what() << std::endl;
	}
}

int main()
{
	std::cout << "easyfind template function tests" << std::endl;
	std::cout << "=================================" << std::endl;
	
	testEasyFind();
	stressTest();
	
	std::cout << "\nall tests completed successfully!" << std::endl;
	return 0;
}

