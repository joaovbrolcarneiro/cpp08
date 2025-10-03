#include "MutantStack.hpp"
#include <list>
#include <vector>
#include <iostream>
#include <algorithm>

// test basic functionality from subject
void testBasicFunctionality()
{
	std::cout << "=== testing basic functionality from subject ===" << std::endl;
	
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << "top element: " << mstack.top() << std::endl;
	mstack.pop();
	std::cout << "size after pop: " << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	
	std::cout << "iterating through mutant stack:" << std::endl;
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	
	// test conversion to std::stack
	std::stack<int> s(mstack);
	std::cout << "converted to std::stack, size: " << s.size() << std::endl;
}

// test with different data types
void testDifferentTypes()
{
	std::cout << "\n=== testing with different data types ===" << std::endl;
	
	// test with strings
	std::cout << "--- testing with strings ---" << std::endl;
	MutantStack<std::string> string_stack;
	string_stack.push("hello");
	string_stack.push("world");
	string_stack.push("cpp");
	string_stack.push("mutant");
	
	std::cout << "string stack elements:" << std::endl;
	for (MutantStack<std::string>::iterator it = string_stack.begin(); it != string_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
	
	// test with doubles
	std::cout << "\n--- testing with doubles ---" << std::endl;
	MutantStack<double> double_stack;
	for (int i = 0; i < 5; ++i)
		double_stack.push(i * 1.5);
	
	std::cout << "double stack elements:" << std::endl;
	for (MutantStack<double>::iterator it = double_stack.begin(); it != double_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

// test reverse iteration
void testReverseIteration()
{
	std::cout << "\n=== testing reverse iteration ===" << std::endl;
	
	MutantStack<int> stack;
	for (int i = 0; i < 5; ++i)
		stack.push(i);
	
	std::cout << "forward iteration:" << std::endl;
	for (MutantStack<int>::iterator it = stack.begin(); it != stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
	
	std::cout << "reverse iteration:" << std::endl;
	for (MutantStack<int>::reverse_iterator it = stack.rbegin(); it != stack.rend(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

// test const iteration
void testConstIteration()
{
	std::cout << "\n=== testing const iteration ===" << std::endl;
	
	MutantStack<int> stack;
	for (int i = 0; i < 3; ++i)
		stack.push(i * 10);
	
	const MutantStack<int>& const_stack = stack;
	
	std::cout << "const iteration:" << std::endl;
	for (MutantStack<int>::const_iterator it = const_stack.begin(); it != const_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

// test with algorithms
void testWithAlgorithms()
{
	std::cout << "\n=== testing with stl algorithms ===" << std::endl;
	
	MutantStack<int> stack;
	for (int i = 0; i < 10; ++i)
		stack.push(i);
	
	// test std::find
	MutantStack<int>::iterator it = std::find(stack.begin(), stack.end(), 5);
	if (it != stack.end())
		std::cout << "found value 5 at position: " << (it - stack.begin()) << std::endl;
	
	// test std::count
	int count = std::count(stack.begin(), stack.end(), 3);
	std::cout << "count of value 3: " << count << std::endl;
	
	// test std::max_element
	MutantStack<int>::iterator max_it = std::max_element(stack.begin(), stack.end());
	std::cout << "max element: " << *max_it << std::endl;
	
	// test std::min_element
	MutantStack<int>::iterator min_it = std::min_element(stack.begin(), stack.end());
	std::cout << "min element: " << *min_it << std::endl;
}

// test copy constructor and assignment
void testCopyAndAssignment()
{
	std::cout << "\n=== testing copy constructor and assignment ===" << std::endl;
	
	MutantStack<int> original;
	for (int i = 0; i < 5; ++i)
		original.push(i);
	
	// test copy constructor
	MutantStack<int> copy(original);
	std::cout << "original size: " << original.size() << std::endl;
	std::cout << "copy size: " << copy.size() << std::endl;
	
	// test assignment operator
	MutantStack<int> assigned;
	assigned = original;
	std::cout << "assigned size: " << assigned.size() << std::endl;
	
	// verify they have same elements
	std::cout << "original elements: ";
	for (MutantStack<int>::iterator it = original.begin(); it != original.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
	
	std::cout << "copy elements: ";
	for (MutantStack<int>::iterator it = copy.begin(); it != copy.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

// test with large number of elements
void testLargeStack()
{
	std::cout << "\n=== testing with large stack (10,000 elements) ===" << std::endl;
	
	MutantStack<int> large_stack;
	for (int i = 0; i < 10000; ++i)
		large_stack.push(i);
	
	std::cout << "added 10,000 elements" << std::endl;
	std::cout << "stack size: " << large_stack.size() << std::endl;
	
	// test finding elements
	MutantStack<int>::iterator it = std::find(large_stack.begin(), large_stack.end(), 5000);
	if (it != large_stack.end())
		std::cout << "found element 5000" << std::endl;
	
	// test max element
	MutantStack<int>::iterator max_it = std::max_element(large_stack.begin(), large_stack.end());
	std::cout << "max element: " << *max_it << std::endl;
}

// test comparison with std::list
void testComparisonWithList()
{
	std::cout << "\n=== testing comparison with std::list ===" << std::endl;
	
	// test with mutant stack
	std::cout << "--- mutant stack behavior ---" << std::endl;
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	
	std::cout << "mutant stack elements:" << std::endl;
	for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
		std::cout << *it << std::endl;
	
	// test with std::list
	std::cout << "\n--- std::list behavior ---" << std::endl;
	std::list<int> lst;
	lst.push_back(5);
	lst.push_back(17);
	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);
	
	std::cout << "std::list elements:" << std::endl;
	for (std::list<int>::iterator it = lst.begin(); it != lst.end(); ++it)
		std::cout << *it << std::endl;
	
	std::cout << "both should have same output!" << std::endl;
}

// test edge cases
void testEdgeCases()
{
	std::cout << "\n=== testing edge cases ===" << std::endl;
	
	// test empty stack
	std::cout << "--- testing empty stack ---" << std::endl;
	MutantStack<int> empty_stack;
	std::cout << "empty stack size: " << empty_stack.size() << std::endl;
	
	// test single element
	std::cout << "\n--- testing single element ---" << std::endl;
	MutantStack<int> single_stack;
	single_stack.push(42);
	std::cout << "single element: ";
	for (MutantStack<int>::iterator it = single_stack.begin(); it != single_stack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
	
	// test push and pop operations
	std::cout << "\n--- testing push/pop operations ---" << std::endl;
	MutantStack<int> stack;
	for (int i = 0; i < 5; ++i)
		stack.push(i);
	
	std::cout << "after pushing 5 elements:" << std::endl;
	stack.printElements();
	
	stack.pop();
	std::cout << "after popping one element:" << std::endl;
	stack.printElements();
}

int main()
{
	std::cout << "mutant stack comprehensive tests" << std::endl;
	std::cout << "===============================" << std::endl;
	
	testBasicFunctionality();
	testDifferentTypes();
	testReverseIteration();
	testConstIteration();
	testWithAlgorithms();
	testCopyAndAssignment();
	testLargeStack();
	testComparisonWithList();
	testEdgeCases();
	
	std::cout << "\nall tests completed successfully!" << std::endl;
	return 0;
}

