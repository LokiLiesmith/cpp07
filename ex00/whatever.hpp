#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

template<typename T>
void Print(T const & a, T const & b)
{
	std::cout << "arg1: " << a << std::endl;
	std::cout << "arg2: " << b << std::endl;
}

template<typename T>
void swap(T& a, T& b)
{
	T temp = a;
	a = b;
	b = temp;
}

template<typename T>
T const& min(T const & a, T const & b)
{
	if (b <= a)
		return b;
	return a;
}

template<typename T>
T const& max(T const & a, T const & b)
{
	if (b >= a)
		return b;
	return a;
}

#endif