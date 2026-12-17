/*
 * CS101 Final Exam - File 1: sort_array.cpp
 * The Logic Test: Sorting an Array
 *
 * Student Name: Zyber Krashi
 * Date: 12/17/2026
 *
 * OBJECTIVE:
 * Sort 100 integers from smallest to largest using Bubble Sort.
 */

#include <iostream>
using namespace std;

int main()
{
    // This is the original array provided in the exam.
    int numbers[100] = {
        63, 12, 89, 45, 23, 78, 34, 91, 56, 7,
        82, 29, 67, 14, 95, 41, 18, 73, 50, 36,
        98, 5, 61, 27, 84, 48, 10, 75, 32, 69,
        21, 58, 93, 15, 80, 44, 3, 70, 37, 96,
        52, 19, 86, 31, 65, 9, 77, 42, 24, 88,
        54, 1, 71, 39, 94, 25, 81, 47, 13, 68,
        35, 99, 59, 22, 85, 46, 11, 74, 30, 97,
        51, 6, 72, 38, 92, 26, 83, 49, 16, 66,
        33, 100, 57, 20, 87, 43, 8, 76, 40, 62,
        28, 90, 55, 17, 79, 4, 64, 2, 53, 60
    };

    // Show the first 20 numbers before sorting.
    cout << "Array before sorting (first 20 numbers):" << endl;
    for (int i = 0; i < 20; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Bubble Sort: repeat passes through the array.
    // Each pass moves larger numbers closer to the end.
    for (int i = 0; i < 100 - 1; i++)
    {
        // Compare each number with the number right next to it.
        // The - i means we do not need to check the sorted end again.
        for (int j = 0; j < 100 - 1 - i; j++)
        {
            // If the left number is bigger, the two numbers are out of order.
            if (numbers[j] > numbers[j + 1])
            {
                // Use a temporary variable so we do not lose either number.
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    // Show the first 20 numbers after sorting.
    // They should now be in ascending order.
    cout << "\nArray after sorting (first 20 numbers):" << endl;
    for (int i = 0; i < 20; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
