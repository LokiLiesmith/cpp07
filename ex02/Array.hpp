#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
//with test_main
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
		unsigned int arr_size;
		T* arr_ptr;
	
	public:
		Array();
		Array(unsigned int size);
		Array(const Array<T>& other);
		Array<T>& operator=(const Array<T>& other);
		~Array();
	
		const T& operator[](unsigned int i) const;
		T& operator[](unsigned int i);
		unsigned int size() const;
		T* getPtr();
};

#include "Array.tpp"
#endif