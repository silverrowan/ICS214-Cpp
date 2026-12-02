#pragma once

#include <vector>
#include "ChessPiece.h"
#include "Point.h"
class Gameboard;	// prevent circular references

// This file (and its associated .cpp), are intended to contain the "concrete" class
// definitions for individual chess pieces (king, knight, etc.).
// Each should be relatively short, and rather than having a file for each different
// piece, it seemed nicer to be able to simply #include "ConcreteChessPieces.h" when 
// you want to instantiate actual chess pieces.


// Use these class definitions as a starting point for creating your concrete classes.
class King : public ChessPiece {
// Describes the functions neccessary for creating and destroying the King chess piece, 
// as well as the neccessary implementation of the interface

public:
	//Constructor
	King(Color col);

	//Destructor
	~King() { std::cout << "king deleted"; }


	/// <summary>
	/// get the vector of valid moves for the king chess piece
	/// </summary>
	/// <returns>std::vector<Point>, valid moves for this piece</returns>
	const std::vector<Point> getValidMoves() const override;
};

class Knight : public ChessPiece {
// Describes the functions neccessary for creating and destroying the King chess piece, 
// as well as the neccessary implementation of the interface

public:
	//Constructor
	Knight(Color col);

	//Destructor
	~Knight() {}

	/// <summary>
	/// get the vector of valid moves for the knight chess piece
	/// </summary>
	/// <returns>std::vector<Point>, valid moves for this piece</returns>
	const std::vector<Point> getValidMoves() const override;
};