#pragma once
#include <stdexcept>
#include "DebugNewOp.h"
#include <sstream>
#include <stdexcept>


class MyVector {
private:
	int m_size{};
	double* pItems{ nullptr };

public:
	MyVector(const int size = 0) {
		if (size < 0) { throw std::length_error("Size cannot be negative"); }
		if (size == 0) { pItems = nullptr; }
		else {
			pItems = new double[size];
			for (int i = 0; i < size; i++) {
				pItems[i] = 0;
			}
			m_size = size;
		}
	};

	virtual ~MyVector() { 
		delete[] pItems;
		pItems = nullptr;
	};

	int size() const { return m_size; }

	double get(int index) const { 
		if ( index < 0 || index >= size() ) {
			std::stringstream message{};
			message << "MyVector.get(): index " << index << " is out of range [0, " << size() - 1 << "]";
			throw  std::out_of_range( message.str() );
		}
		return pItems[index]; 
	}

	void set(const int index, const double value) {
		if (index < 0 || index >= size()) {
			std::stringstream message{};
			message << "MyVector.get(): index " << index << " is out of range [0, " << size() - 1 << "]";
			throw  std::out_of_range(message.str());
		}
		pItems[index] = value;
	}
};