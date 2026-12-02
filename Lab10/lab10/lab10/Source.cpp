//#include "TestSuite.h"
#include "DebugNewOp.h"
#include "MyVector.h"
#include <iostream>


int main() {
	// TestSuite::runTestSuite();
	// new int{ 5 }; //create a memory leak
	_CrtMemDumpAllObjectsSince(NULL);

	try {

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

		MyVector test5{ 1.2,2.0,3.0 };
		std::cout << test5;

		MyVector xyz = test5;
		MyVector abc(test1);
		MyVector def{ test4 };
		test4.set(2, 5000.9);
		std::cout << xyz << "\n" << abc << "\n" << def << "\n";

		//MyVector v1{ 1.5, 2.5 };
		//MyVector v2{};
		//v2 = v1;
	}
	catch (std::exception& ex) {
		std::cout << "exception: " << ex.what() << "\n";
	}
	catch (...) {
		std::cout << "unhandled exception!\n";
	}

	return 0;
}