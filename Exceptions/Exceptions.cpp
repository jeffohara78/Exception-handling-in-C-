// Exceptions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*
Jeff O'Hara
CSC275
Program that demonstrates the try/catch exception handler blocks for a minimum of 4 different exceptions
10/3/21
*/

#include <iostream>
#include <string>

//standard namespace
using namespace std;

//Method for checking the month, day, and year and comparing that data to check if an error occurs
string formatDate(int m, int d, int y, int age);

//Initialze main function
int main()
{
	//initialze variables
	int m, d, y, age;//Month, Day, Year, Age

	//Get user input
	cout << "Enter the month:" << endl;
	cin >> m;//store data for month
	cout << "Enter the day:" << endl;
	cin >> d;//store data for day
	cout << "Enter the year:" << endl;
	cin >> y;//store data for year
	cout << "Enter your age:" << endl;
	cin >> age;//store data for age

	//Try loop to print out final message to console
	try {
		cout << formatDate(m, d, y, age);//printing out the final message to the user IF all data entered is correct
	}
	//Catch loop to display error message to the user
	catch (const char* msg) 
	{
		cerr << msg << endl;//printing error message to user and to memory
	}
}

//Method for checking the month, day, and year and comparing that data to check if an error occurs
string formatDate(int m, int d, int y, int age)
{
	//If loop to check conditions from user input
	if (m < 1 || m > 12)//checking if month is between 1-12
		throw "Month must be between 1 and 12.";
	else if (d < 0 || d > 31)//checking if day is between 1-31
		throw "Day must be beween 1 and 31.";
	else if (y < 2021)//checking to make sure year is current or future
		throw "Year must be current or future year.";
	else if (age < 21)//checking to make sure user is at least 21 years old
		throw "You must be at least 21 years old.";
	//Else loop for returning data if there are no errors from the user input
	else
	{
		//Initialize variable for return type
		string returnDate;
		returnDate = to_string(m) + '/' + to_string(d) + '/' + to_string(y) + '-' + '-' + to_string(age);//setting all data types to STRING to be printed to user using the TO_STRING method
		return returnDate;
	}
}