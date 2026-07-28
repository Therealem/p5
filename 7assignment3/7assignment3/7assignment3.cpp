// 7assignment3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Exauce Mukadi
//Tarrant County College
//Fall 2025
//7assignment3

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
	const string FILE_NAME = "StudentData.txt";
	string myData;

	ofstream outFile;
	outFile.open(FILE_NAME);
	if (!outFile) {
		cout << "Error opening " << FILE_NAME << " for writing." << endl;
		return -1;
	}

	cout << "Enter Full Name: ";
	getline(cin, myData);
	outFile << myData << endl;

	cout << "Enter Street 1: ";
	getline(cin, myData);
	outFile << myData << endl;

	cout << "Enter Street 2: ";
	getline(cin, myData);
	outFile << myData << endl;

	cout << "Enter City: ";
	getline(cin, myData);
	outFile << myData << endl;

	cout << "Enter State Code: ";
	getline(cin, myData);
	outFile << myData << endl;

	cout << "Enter ZipCode: ";
	getline(cin, myData);
	outFile << myData << endl;

	outFile.close();

	ifstream inFile;
	inFile.open(FILE_NAME);
	if (!inFile) {
		cout << "Error opening " << FILE_NAME << " for reading." << endl;
		return -1;
	}

	while (getline(inFile, myData)) {
		cout << myData << endl;
	}

	inFile.close();
	return 0;
}






