#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template<typename T1, typename T2>
class Pair
{
	private:
		T1 first;
		T2 second;
	
	public:
		Pair(T1 a, T2 b)
		: first(a), second(b)
		{
		// 	first = a;
		// 	second = b;
		}

		void display()
		{
			std::cout << "First: " << first << " Second: " << second << std::endl;
		}
};


template<typename T>
class Array
{
	private:
	public:
		Array();
		Array(T value);
		Array(const Array& other);
		const Array& operator=(const Array& other);
		~Array();
};


template<typename T>
Array<T>::Array(T value)
{
	std::cout << "T-Array constructor called" << std::endl;
	std::cout << "Value: " << value << std::endl;
};

template<typename T>
Array<T>::Array();
template<typename T>
Array<T>::~Array();




#endif