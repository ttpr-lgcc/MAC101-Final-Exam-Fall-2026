/*
 * CS101 Final Exam - File 2: bmi_calculator.cpp
 * The Tool Test: BMI Calculator
 *
 * Student Name: Zyber Krashi
 * Date: 12/17/2026
 *
 * OBJECTIVE:
 * Ask the user for weight and height, calculate BMI, and show the result.
 */

#include <iostream>
#include <iomanip> // This lets us display the BMI with two decimal places.
using namespace std;

int main()
{
    // Use double because weight, height, and BMI can have decimal values.
    double weight;
    double height;
    double bmi;

    // Welcome the user and explain the program.
    cout << "Welcome to the BMI Calculator!" << endl;
    cout << "This program will calculate your Body Mass Index." << endl;
    cout << endl;

    // Ask for weight and save the user's answer in the weight variable.
    cout << "Enter your weight in kilograms: ";
    cin >> weight;

    // Ask for height and save the user's answer in the height variable.
    cout << "Enter your height in meters: ";
    cin >> height;

    // Check that the measurements are positive and that height is not zero.
    // We cannot divide by zero when calculating BMI.
    if (weight <= 0 || height <= 0)
    {
        cout << "Please enter a weight and height greater than zero." << endl;
    }
    else
    {
        // BMI formula: weight divided by height multiplied by itself.
        bmi = weight / (height * height);

        // Display the result with two numbers after the decimal point.
        cout << fixed << setprecision(2);
        cout << "\nYour BMI is: " << bmi << endl;

        // Use if and else if to decide which BMI category applies.
        if (bmi < 18.5)
        {
            cout << "Category: Underweight" << endl;
        }
        else if (bmi < 25)
        {
            cout << "Category: Normal weight" << endl;
        }
        else if (bmi < 30)
        {
            cout << "Category: Overweight" << endl;
        }
        else
        {
            cout << "Category: Obese" << endl;
        }
    }

    cout << "\nThank you for using the BMI Calculator!" << endl;

    return 0;
}
