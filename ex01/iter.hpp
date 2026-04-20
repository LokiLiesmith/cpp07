#ifndef ITER_HPP
#define ITER_HPP
#include <iostream>

template<typename T>
void print(T const & a)
{
	std::cout << a << std::endl;
}
template<typename T>
void increment(T &a)
{
	std::cout << "increment..." << std::endl;
	a++;
}


template<typename T>
// void iter(T* arr, int const arr_len, void f(T const&))
void iter(T* arr, int const arr_len, void (*f)(T &))
{
	//do bad things to it
	std::cout << "Something Bad is going on" << std::endl;
	for(int i = 0; i < arr_len; i++)
	{
		f(arr[i]);
	}
};

template<typename T>
void iter(T const *arr, int const arr_len, void (*f)(T const &))
{
	//read only, no touching
	std::cout << "CONST ONE GOT CALLED" << std::endl;
	for(int i = 0; i < arr_len; i++)
	{
		f(arr[i]);
	}
}

#endif