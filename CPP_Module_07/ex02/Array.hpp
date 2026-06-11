#ifndef	ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <stdlib.h>

template<typename T>
class Array
{
	private:
		T*				arr;
		unsigned int	s;
	public:
		Array();
		Array(unsigned int n);
		Array(const Array<T>& obj);
		Array& operator=(const Array<T>& obj);
		~Array();
		T&	operator[](unsigned int n);
		const T&	operator[](unsigned int n) const;
		unsigned int	size() const;
};

template<typename T>
Array<T>::Array(): arr(NULL), s(0) { }

template<typename T>
Array<T>::Array(unsigned int n)
{
	s = n;
	this->arr = new T[n];
}

template<typename T>
Array<T>::Array(const Array<T>& obj)
{
	this->arr = new T[obj.s];
	this->s = obj.s;

	unsigned int i = 0;
	while (i < obj.s)
	{
		arr[i] = obj.arr[i];
		i++;
	}
}

template<typename T>
Array<T>&	Array<T>::operator=(const Array<T>& obj)
{
	if (this != &obj)
	{
		this->s = obj.s;
		delete[] this->arr;
		this->arr = new T[obj.s];
		unsigned int i = 0;
		while (i < obj.s)
		{
			arr[i] = obj.arr[i];
			i++;
		}
	}
	return *this;
}

template<typename T>
Array<T>::~Array() { delete[] arr; }

template<typename T>
T&	Array<T>::operator[](unsigned int n)
{
	if (n >= s)
		throw std::out_of_range("Out of range");
	return arr[n];
}

template<typename T>
const T&	Array<T>::operator[](unsigned int n) const
{
	if (n >= s)
		throw std::out_of_range("Out of range");
	return arr[n];
}

template<typename T>
unsigned int	Array<T>::size() const { return s; }

#endif