#include <iostream>
#include <fstream>
#include <list>
#include <vector>
#include <string>
#include <sstream>
#include "list.hpp"

class TestLogger {
	private:
		std::ofstream logFile;
		int testCount;
		int failCount;

	public:
		TestLogger() : testCount(0), failCount(0) {
			logFile.open("test.log");
			logFile << "=== myList vs std::list Test Results ===\n\n";
		}

		~TestLogger() {
			logFile << "\n=== SUMMARY ===\n";
			logFile << "Total tests: " << testCount << "\n";
			logFile << "Failed tests: " << failCount << "\n";
			logFile.close();
			
			if (failCount > 0) {
				std::cout << "\n" << failCount << " test(s) failed. Check test.log\n";
			}
		}

		void logTest(const std::string &testName, bool passed, const std::string &details = "") {
			testCount++;
			if (!passed) {
				failCount++;
				logFile << "[FAIL] " << testName << "\n";
				if (!details.empty()) {
					logFile << "  Details: " << details << "\n";
				}
				std::cout << "[FAIL] " << testName << std::endl;
			}
			else {
				logFile << "[PASS] " << testName << "\n";
			}
			logFile << "\n";
		}
};

template<typename T>
bool compareLists(const myList<T> &my, const std::list<T> &std) {
	if (my.size() != std.size() || my.empty() != std.empty()) {
		return (false);
	}
	
	auto myIt = my.begin();
	auto stdIt = std.begin();
	
	while (myIt != my.end() && stdIt != std.end()) {
		if (*myIt != *stdIt) {
			return (false);
		}
		++myIt;
		++stdIt;
	}
	
	return (myIt == my.end() && stdIt == std.end());
}

void testConstructors(TestLogger &logger) {
	std::cout << "\n=== Constructors ===\n";
	
	{
		myList<int> my;
		std::list<int> std;
		logger.logTest("Default constructor", compareLists(my, std));
	}
	
	{
		myList<int> my(0, 42);
		std::list<int> std(0, 42);
		logger.logTest("Zero-size constructor", compareLists(my, std));
	}
	
	{
		myList<int> my(5, 42);
		std::list<int> std(5, 42);
		logger.logTest("Fill constructor", compareLists(my, std));
	}
	
	{
		int arr[] = {1, 2, 3};
		myList<int> my(arr, arr + 3);
		std::list<int> std(arr, arr + 3);
		logger.logTest("Range constructor", compareLists(my, std));
	}
	
	{
		myList<int> original(3, 99);
		myList<int> my(original);
		std::list<int> stdOriginal(3, 99);
		std::list<int> std(stdOriginal);
		logger.logTest("Copy constructor", compareLists(my, std));
	}
}

void testAssignment(TestLogger &logger) {
	std::cout << "\n=== Assignment ===\n";
	
	{
		myList<int> my1(3, 10);
		myList<int> my2;
		my2 = my1;
		
		std::list<int> std1(3, 10);
		std::list<int> std2;
		std2 = std1;
		
		logger.logTest("Assignment operator", compareLists(my2, std2));
	}
	
	{
		myList<int> my1(3, 10);
		my1 = my1;
		std::list<int> std1(3, 10);
		std1 = std1;
		logger.logTest("Self assignment", compareLists(my1, std1));
	}
}

void testOperations(TestLogger &logger) {
	std::cout << "\n=== Operations ===\n";
	
	{
		myList<int> my;
		std::list<int> std;
		
		for (int i = 1; i <= 3; ++i) {
			my.push_back(i);
			std.push_back(i);
			my.push_front(i * 10);
			std.push_front(i * 10);
		}
		logger.logTest("Mixed push operations", compareLists(my, std));
		
		my.pop_back();
		std.pop_back();
		my.pop_front();
		std.pop_front();
		logger.logTest("Mixed pop operations", compareLists(my, std));
	}
	
	{
		myList<int> my(5, 100);
		std::list<int> std(5, 100);
		
		my.clear();
		std.clear();
		
		logger.logTest("Clear operation", compareLists(my, std));
	}
}

void testIterators(TestLogger &logger) {
	std::cout << "\n=== Iterators ===\n";
	
	{
		myList<int> my;
		std::list<int> std;
		
		for (int i = 1; i <= 5; ++i) {
			my.push_back(i);
			std.push_back(i);
		}
		
		std::vector<int> myValues, stdValues;
		for (auto it = my.begin(); it != my.end(); ++it) {
			myValues.push_back(*it);
		}
		for (auto it = std.begin(); it != std.end(); ++it) {
			stdValues.push_back(*it);
		}
		
		logger.logTest("Forward iteration", myValues == stdValues);
	}
	
	{
		myList<int> my;
		std::list<int> std;
		
		for (int i = 1; i <= 3; ++i) {
			my.push_back(i);
			std.push_back(i);
		}
		
		auto myIt = my.end();
		auto stdIt = std.end();
		--myIt;
		--stdIt;
		
		logger.logTest("Backward iteration (--end())", *myIt == *stdIt);
	}
	
	{
		myList<int> my;
		std::list<int> std;
		
		auto myIt = my.begin();
		auto stdIt = std.begin();
		
		logger.logTest("Empty list iterators", (myIt == my.end()) == (stdIt == std.end()));
	}
}

void testEdgeCases(TestLogger &logger) {
	std::cout << "\n=== Edge Cases ===\n";
	
	{
		myList<int> my;
		my.pop_front();
		my.pop_back();
		logger.logTest("Pop on empty (no crash)", my.empty() && my.size() == 0);
	}
	
	{
		myList<int> my;
		std::list<int> std;
		
		my.push_back(42);
		std.push_back(42);
		my.pop_back();
		std.pop_back();
		
		logger.logTest("Single element cycle", compareLists(my, std));
	}
	
	{
		myList<int> my;
		std::list<int> std;
		
		for (int cycle = 0; cycle < 3; ++cycle) {
			for (int i = 0; i < 100; ++i) {
				my.push_back(i);
				std.push_back(i);
			}
			my.clear();
			std.clear();
		}
		
		logger.logTest("Memory stress test", compareLists(my, std));
	}
	
	{
		myList<int> my;
		std::list<int> std;
		
		for (int i = 0; i < 1000; ++i) {
			my.push_back(i);
			std.push_back(i);
		}
		
		for (int i = 0; i < 500; ++i) {
			my.pop_front();
			std.pop_front();
		}
		
		logger.logTest("Large list operations", compareLists(my, std));
	}
}

int main() {
	TestLogger logger;
	
	std::cout << "myList vs std::list testing...\n";
	
	try {
		testConstructors(logger);
		testAssignment(logger);
		testOperations(logger);
		testIterators(logger);
		testEdgeCases(logger);
		
		std::cout << "\nTesting completed!\n";
	}
	catch (const std::exception &e) {
		std::cout << "Test crashed: " << e.what() << std::endl;
		logger.logTest("CRASH", false, e.what());
	}
	catch (...) {
		std::cout << "Test crashed with unknown exception" << std::endl;
		logger.logTest("CRASH", false, "Unknown exception");
	}
	
	return (0);
}