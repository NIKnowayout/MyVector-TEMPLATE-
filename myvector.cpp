#include "myvector.h"
#include <stdexcept>

template <typename T>
MyVector<T>::MyVector(): size(0), capacity(0), data(nullptr) {}


template <typename T>
MyVector<T>::MyVector(size_t n): size(n), capacity(n), data(nullptr) {
	data = new T[capacity];
	for (size_t i = 0; i < size; i++) data[i] = 0;
}


template <typename T>
MyVector<T>::MyVector(size_t n, T value): data(nullptr), size(n), capacity(n) {
	data = new T[capacity];
	for (size_t i = 0; i < size; i++) data[i] = value;
}

template <typename T>
MyVector<T>::~MyVector() {
	delete[] data;
}


template <typename T>
MyVector<T>::MyVector(const MyVector& other): data(nullptr){
	size = other.size;
	capacity = other.capacity;
	
	if (capacity > 0) {
		data = new T[capacity];
		for (size_t i = 0; i < size; i++) data[i] = other.data[i];
	}
	
}


template <typename T>
void MyVector<T>::resize(){
	if (capacity == 0) capacity = 1;
	else capacity*=2;

	T* newdata = new T[capacity];

	for (size_t i = 0; i < size; i++){
		newdata[i] = data[i];
	}

	delete[] data;
	data = newdata;
}


template <typename T>
MyVector<T>& MyVector<T>::operator=(const MyVector& other){
	if (this == &other) return *this;

	delete[] data;

	size = other.size;
	capacity = other.capacity;

	if (capacity > 0){
		data = new T[capacity];
		for (size_t i = 0; i < size; i++) data[i] = other.data[i];
	} else  data = nullptr;
	return *this;
}



template <typename T>
T& MyVector<T>::operator[](size_t index){
	if (index >= size) throw std::out_of_range("");
	return data[index];
}


template <typename T>
const T& MyVector<T>::operator[](size_t index) const {
	if (index >= size) throw std::out_of_range("");
	return data[index];
}

template <typename T>
void MyVector<T>::push_back(T value){
	if (size == capacity) resize();

	data[size++] = value;
}

template <typename T>
void MyVector<T>::clear() {
	size = 0;

	shrink_to_fit();
}


template <typename T>
void MyVector<T>::pop_back(){
	if (size > 0) size--;
}

template <typename T>
void MyVector<T>::erase(size_t pos){
	if (pos >= size) return;

	for (size_t i = pos; i < size - 1; i++) {
		data[i] = data[i + 1];
	}

	size--;
}


template <typename T>
void MyVector<T>::insert(size_t pos, T value){
	if (pos > size) return;

	if (size == capacity) resize();

	for (size_t i = size; i > pos; i--){
		data[i] = data[i-1];
	}

	data[pos] = value;
	size++;
}


template <typename T>
void MyVector<T>::print() const {
	for (size_t i = 0; i < size; i++){
		std::cout << data[i] << std::endl;
	}
}


template <typename T>
size_t MyVector<T>::getSize() const {
	return size;
}

template <typename T>
size_t MyVector<T>::getCapacity() const {
	return capacity;
}

template <typename T>
bool MyVector<T>::empty() const {
	return size == 0;
}

template <typename T>
void MyVector<T>::shrink_to_fit() {
	if (size == capacity) return;
	if (size == 0){
		delete[] data;
		data = nullptr;
		capacity = 0;
	}
	else {
		T* newData = new T[size];
		for (size_t i = 0; i < size; i++){
			newData[i] = data[i];
		}
		delete[] data;
		data = newData;
		capacity = size;
	}
}

template class MyVector<int>;

