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

	MyVector(const MyVector& copy);

};

std::ostream& operator<<(std::ostream& out, const MyVector& v);
