template<typename T>
Array<T>::Array()
: arr_size(0), arr_ptr(NULL)
{
	// std::cout << "Array() constructor called" << std::endl;
}

template<typename T>
Array<T>::Array(unsigned int size)
: arr_size(size), arr_ptr(new T[arr_size])
{
	// std::cout << "Array<T>::Array(unsigned int size) called" << std::endl;
}

template<typename T>
Array<T>::Array(const Array<T>& other)
: arr_size(other.arr_size), arr_ptr(NULL)
{
	arr_ptr = new T[arr_size];
	for (unsigned int i = 0; i < arr_size; i++)
	{
		arr_ptr[i] = other[i];
	}
}

template<typename T>
Array<T>& Array<T>::operator=(const Array<T>& other)
{
	if (this != &other)
	{
		delete[] arr_ptr;
		arr_size = other.arr_size;
		arr_ptr = new T[arr_size];

		for (unsigned int i = 0; i < arr_size; i++)
			arr_ptr[i] = other[i];
	}
	return *this;
}

template<typename T>
Array<T>::~Array()
{
	delete[] arr_ptr;
}

template<typename T>
T& Array<T>::operator[](unsigned int i)
{
	if (i >= arr_size)
		throw std::out_of_range("Index out of bounds");
	return arr_ptr[i];
}

template<typename T>
const T& Array<T>::operator[](unsigned int i) const
{
	if (i >= arr_size)
		throw std::out_of_range("Index out of bounds");
	return arr_ptr[i];
}





template<typename T>
unsigned int Array<T>::size() const
{
	return arr_size;
}

template<typename T>
T* Array<T>::getPtr()
{
	return arr_ptr;
}
