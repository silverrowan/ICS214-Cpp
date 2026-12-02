#pragma once
#include <stdexcept>
#include "DebugNewOp.h"
#include <sstream>
#include <stdexcept>
#include <initializer_list>


class MyVector {
private:
	int m_size{};
	double* pItems{ nullptr };

public:
	MyVector(const int size );

	virtual ~MyVector();

	int size() const { return m_size; }

	double get(int index) const;

	void set(const int index, const double value);

	MyVector(const std::initializer_list<double>& list);

	MyVector(const MyVector& copy) {

		m_size = copy.m_size;

		if (m_size <= 0) {
			pItems = nullptr;
		}

		pItems = new double[ m_size ];
		for (int i = 0; i < m_size; i++) {
			pItems[i] = copy.pItems[i];
		}
	}

};

std::ostream& operator<<(std::ostream& out, const MyVector& v);
