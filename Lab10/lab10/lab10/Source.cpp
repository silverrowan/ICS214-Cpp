#include "TestSuite.h"
#include "DebugNewOp.h"
#include "MyVector.h"
#include <iostream>


int main() {
	 TestSuite::runTestSuite();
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
		std::cout << "test init as empty 5 length: " << test4 << "\n";

		MyVector test5{ 1.2,2.0,3.0 };
		std::cout << "init list: " << test5 << "\n";

		MyVector xyz = test5;
		MyVector abc(test1);
		MyVector def{ test4 };
		test4.set(2, 5000.9);
		std::cout << "sizes of (pre)copies: " << test5.size() << "\n" << test1.size() << "\n" << test4.size() << "\n";
		std::cout << "various copies: " << test5 << "\n" << test1 << "\n" << test4 << "\n";
		std::cout << "various copies: " << xyz << "\n" << abc << "\n" << def << "\n";
		std::cout << "various copies' lengths: " << xyz.size() << "\n" << abc.size() << "\n" << def.size() << "\n";

		//MyVector v = 10;

		MyVector v{ 1.1,1.2 };
		std::cout << v[0] << '\n';
		v[0] = 9.9;
		std::cout << v[0] << '\n';

		const MyVector constVec{ 3.3, 4.4 };
		std::cout << constVec[0];

		//constVec[0] = 5.5;

	}
	catch (std::exception& ex) {
		std::cout << "exception: " << ex.what() << "\n";
	}
	catch (...) {
		std::cout << "unhandled exception!\n";
	}

	return 0;
}