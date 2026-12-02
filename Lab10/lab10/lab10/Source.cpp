//#include "TestSuite.h"
#include "DebugNewOp.h"
#include "MyVector.h"
#include <iostream>


int main() {
	// TestSuite::runTestSuite();
	// new int{ 5 }; //create a memory leak
	_CrtMemDumpAllObjectsSince(NULL);

	MyVector test1 = MyVector(3);
	//MyVector test2 = MyVector(-1);
	//MyVector test3 = MyVector(3);
	
	std::cout << test1.get(2) << "\n";
	std::cout << test1.size() << "\n";
	test1.set(1, 55.3);
	std::cout << test1.get(1) << "\n";
	//test1.set(5, 55.3);
	//std::cout << test1.get(5) << "\n";

	MyVector test4 = MyVector(5);
	std::cout << test4;

	return 0;
}