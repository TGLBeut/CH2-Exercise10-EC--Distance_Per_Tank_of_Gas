/*File Name: CH2-Exercise10(EC)-Distance_Per_Tank_of_Gas.cpp
Programmer: Sean G
Requirements:
Calculate the miles per gallon using the formula provided with the assignment.
*/

#include <iostream>
using namespace std;

int main()
{
    double gallons = 15.0;
    double miles = 375.0;

	double MPG = miles / gallons;

	cout << "the car gets: " << MPG << "miles per gallon" << endl;
    
}

