/*Program File Name: Chapter4exercise5
Programmer name: Sebastian Rollings
Date: October 2025
Requirements:
Write a program that calculates and displays a person's body mass index (BMI).
*/

#include <iostream>
#include<cmath>
using namespace std;

int main()
{
	double weight;
	double height;
	double bmi;

	std::cout << "Enter your weight:";
	std::cin >> weight;
	std::cout << "Enter your height:";
	std::cin >> height;

	bmi = (weight * 703) / std::pow(height, 2);

	std::cout << "Your BMI is:" << endl;
	std::cout << bmi << endl;

	if (bmi >= 18.5 && bmi <= 25)
		std::cout << "You are at optimal weight." << endl;
	else if (bmi <= 18.5)
		std::cout << "You are underweight." << endl;
	else (bmi >= 25);
	std::cout << "You are overweight." << endl;

	return 0;
}
