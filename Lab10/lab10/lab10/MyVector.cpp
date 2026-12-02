#include "MyVector.h"


//===============================================CONSTRUCTOR AND DESCTRUCTORS======================================================
MyVector::MyVector(int size) {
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

//MyVector::MyVector(int size) : m_size(size), pItems(nullptr) {
//	if (size < 0) { throw std::length_error("Size cannot be negative"); }
//	
//	if (m_size > 0) {
//		pItems = new double[size] {};
//	}			
//};

MyVector::~MyVector() {
	delete[] pItems;
	pItems = nullptr;
};

//===============================================GETTERS AND SETTERS======================================================
double MyVector::get(int index) const {
	if (index < 0 || index >= size()) {
		std::stringstream message{};
		message << "MyVector.get(): index " << index << " is out of range [0, " << size() - 1 << "]";
		throw  std::out_of_range(message.str());
	}
	return pItems[index];
}

void MyVector::set(int index, double value) {
	if (index < 0 || index >= size()) {
		std::stringstream message{};
		message << "MyVector.set(): index " << index << " is out of range [0, " << size() - 1 << "]";
		throw  std::out_of_range(message.str());
	}
	pItems[index] = value;
}

//===============================================INITIALIZATION OVERLOADS======================================================
MyVector::MyVector(const std::initializer_list<double>& list) : MyVector(static_cast<int>(list.size())) {
	int count = 0;
	for (auto& element : list) {
		pItems[count] = element;
		++count;
	}
}

MyVector::MyVector(const MyVector& original) : MyVector(original.m_size) {
	/*m_size = original.size();
	if (m_size > 0) {
		pItems = new double[m_size];
	}*/

	//if (pItems) {
		for (int i = 0; i < size(); i++) {
			pItems[i] = original.pItems[i];
		}
	//}
}

//===============================================OPERATOR OVERLOADS======================================================
MyVector& MyVector::operator=(const MyVector& original) {
	if (this == &original) { return *this; }
	//if (original.size() < 0) { throw std::length_error("Size cannot be negative"); }

	m_size = original.size();

	delete[] pItems;
	pItems = nullptr;

	if (m_size > 0) {
		pItems = new double[m_size];

		for (int i = 0; i < m_size; i++) {
			pItems[i] = original.pItems[i];
		}
	}
	return *this;
}

double& MyVector::operator[](int index) { 
	if (index < 0) { throw std::out_of_range("Size cannot be negative"); }
	if (index >= size()) {
		std::stringstream message{};
		message << "MyVector.get(): index " << index << " is out of range [0, " << size() - 1 << "]";
		throw  std::out_of_range(message.str());
	}
	return pItems[index]; 
}
const double& MyVector::operator[](int index) const { 
	if (index < 0) { throw std::out_of_range("Size cannot be negative"); }
	if (index > size()) {
		std::stringstream message{};
		message << "MyVector.get(): index " << index << " is out of range [0, " << size() - 1 << "]";
		throw  std::out_of_range(message.str());
	}
	return pItems[index]; 
}

std::ostream& operator<<(std::ostream& out, const MyVector& v) {
	out << "[";
	if (v.size() > 0) {
		out << v.get(0);
		for (int i = 1; i < v.size(); i++) {
			out << "," << v.get(i);
		}
	}
	out << "]";
	return out;
}