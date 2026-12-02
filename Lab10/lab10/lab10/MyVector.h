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
	//===============================================CONSTRUCTOR AND DESCTRUCTORS======================================================
	/// <summary>
	/// MyVector default constructor - initializes to a 0 size vector
	/// </summary>
	explicit MyVector() : MyVector{ 0 } {}

	/// <summary>
	/// MyVector constructor, initializes an array(vector) of 0s to size given
	/// </summary>
	/// <param name="size">integer, number of items in vector</param>
	explicit MyVector(const int size );

	/// <summary>
	/// Destructor
	/// </summary>
	virtual ~MyVector();

	//===============================================GETTERS AND SETTERS======================================================
	/// <summary>
	/// Get size of vector
	/// </summary>
	/// <returns>integer, vector size</returns>
	int size() const { return m_size; }

	/// <summary>
	/// Gets the item at index given
	/// </summary>
	/// <param name="index">integer, position of target item</param>
	/// <returns double>Value of item at index position</returns>
	double get(int index) const;

	/// <summary>
	/// Changes the value of the item at the given position to 'value'
	/// </summary>
	/// <param name="index">integer, position of item</param>
	/// <param name="value">double, value of item</param>
	void set(const int index, const double value);

	//===============================================OPERATOR OVERLOADS======================================================
	/// <summary>
	/// Initialization list operator overload
	/// </summary>
	/// <param name="list"></param>
	MyVector(const std::initializer_list<double>& list);

	/// <summary>
	/// Copy constructor overload
	/// </summary>
	/// <param name="copy"></param>
	MyVector(const MyVector& original);

	/// <summary>
	/// Assignment operator overload
	/// </summary>
	/// <param name="original"></param>
	/// <returns></returns>
	MyVector& operator=(const MyVector& original);

	//void set(const MyVector& original);
};

/// <summary>
/// Insertion operator overload
/// </summary>
/// <param name="out"></param>
/// <param name="v"></param>
/// <returns></returns>
std::ostream& operator<<(std::ostream& out, const MyVector& v);
