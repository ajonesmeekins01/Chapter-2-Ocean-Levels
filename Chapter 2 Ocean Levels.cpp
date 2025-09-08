/* Program File Name: Chapter2.Ocean Levels
Programmer: Autayshia Jones-Meekins
Date: September 7,2025
Requirements:
Assuming the ocean's level is currently rising to about 1.5 millimeters per year, 
write a program that displays three values. The number of millimeters higher than the current 
level that the ocean's level will be in 5 years. The number of millimeters higher than the current 
level that the ocean's level will be in 7 years. And, the number of millimeters higher than the 
current level that the ocean's level will be in 10 years.
*/

#include <iostream>
using namespace std;

int main ()
{
	//ocean rise in millimeters
	double riseperyear = 1.5;

	//timelapse
	int years5 = 5;
	int years7 = 7;
	int years10 = 10;

	//current calculations
	double rise5 = riseperyear * years5;
	double rise7 = riseperyear * years7;
	double rise10 = riseperyear * years10;

	//current level results
	std::cout << "In 5 years, the ocean current levels will be " << rise5 << " millimeters higher." << endl;
	std::cout << "In 7 years, the ocean current levels will be " << rise7 << " millimeters higher." << endl;
	std::cout << "In 10 years, the ocean current levels will be " << rise10 << " millimeters higher." << endl;

	return 0;
}
