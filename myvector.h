#ifndef MYVECTOR_H
#define MYVECTOR_H

#include <iostream>

template <typename T>
class MyVector{
	private:
		T* data;
		size_t size;
		size_t capacity;

		void resize();
	public:
		MyVector();
		explicit MyVector(size_t n);
		MyVector(size_t n, T value);
		~MyVector();
		MyVector(const MyVector& other);
		MyVector& operator=(const MyVector& other);

		T& operator[](size_t index);
		const T& operator[](size_t index) const;

		void push_back(T value);
		void pop_back();
		void insert(size_t pos, T value);
		void erase(size_t pos);
		void clear();
		void print() const;
		size_t getSize() const;
		size_t getCapacity() const;
		bool empty() const;
		void shrink_to_fit();
};

#endif
