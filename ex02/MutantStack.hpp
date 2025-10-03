#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>
#include <deque>
#include <iostream>

// mutant stack class that makes std::stack iterable
// inherits from std::stack and adds iterator functionality
template<typename T>
class MutantStack : public std::stack<T>
{
public:
	// type aliases for iterators
	typedef typename std::stack<T>::container_type::iterator iterator;
	typedef typename std::stack<T>::container_type::const_iterator const_iterator;
	typedef typename std::stack<T>::container_type::reverse_iterator reverse_iterator;
	typedef typename std::stack<T>::container_type::const_reverse_iterator const_reverse_iterator;

	// default constructor - uses default std::stack constructor
	MutantStack(void) : std::stack<T>() {}

	// copy constructor
	MutantStack(const MutantStack& other) : std::stack<T>(other) {}

	// assignment operator
	MutantStack& operator=(const MutantStack& other)
	{
		if (this != &other)
			std::stack<T>::operator=(other);
		return *this;
	}

	// destructor - uses default std::stack destructor
	~MutantStack(void) {}

	// iterator begin - points to first element in underlying container
	iterator begin(void)
	{
		return this->c.begin();
	}

	// const iterator begin
	const_iterator begin(void) const
	{
		return this->c.begin();
	}

	// iterator end - points to one past last element
	iterator end(void)
	{
		return this->c.end();
	}

	// const iterator end
	const_iterator end(void) const
	{
		return this->c.end();
	}

	// reverse iterator begin - points to last element
	reverse_iterator rbegin(void)
	{
		return this->c.rbegin();
	}

	// const reverse iterator begin
	const_reverse_iterator rbegin(void) const
	{
		return this->c.rbegin();
	}

	// reverse iterator end - points to one before first element
	reverse_iterator rend(void)
	{
		return this->c.rend();
	}

	// const reverse iterator end
	const_reverse_iterator rend(void) const
	{
		return this->c.rend();
	}

	// print all elements using iterators (for debugging)
	void printElements(void) const
	{
		std::cout << "mutant stack elements: ";
		for (const_iterator it = this->begin(); it != this->end(); ++it)
		{
			std::cout << *it;
			if (it + 1 != this->end())
				std::cout << ", ";
		}
		std::cout << std::endl;
	}
};

#endif

