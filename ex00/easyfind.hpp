#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <algorithm>
#include <stdexcept>
#include <iostream>

// function template to find first occurrence of value in container
// throws exception if not found, following standard container behavior
template<typename T>
typename T::iterator easyfind(T& container, int value)
{
	// use std::find algorithm to search for value
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	
	// if not found, std::find returns end() iterator
	if (it == container.end())
		throw std::runtime_error("value not found in container");
	
	// return iterator pointing to found element
	return it;
}

// const version for const containers
template<typename T>
typename T::const_iterator easyfind(const T& container, int value)
{
	// use std::find algorithm to search for value in const container
	typename T::const_iterator it = std::find(container.begin(), container.end(), value);
	
	// if not found, std::find returns end() iterator
	if (it == container.end())
		throw std::runtime_error("value not found in container");
	
	// return const iterator pointing to found element
	return it;
}

#endif

