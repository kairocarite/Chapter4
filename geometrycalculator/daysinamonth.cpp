// This program determines the number of days in a given month and year
#include <iostream>
using namespace std;

int main()
{
    // Define constants for month numbers
    const int JANUARY = 1;
    const int FEBRUARY = 2;
    const int MARCH = 3;
    const int APRIL = 4;
    const int MAY = 5;
    const int JUNE = 6;
    const int JULY = 7;
    const int AUGUST = 8;
    const int SEPTEMBER = 9;
    const int OCTOBER = 10;
    const int NOVEMBER = 11;
    const int DECEMBER = 12;

    // Define variables
    int month, year, days;
    bool isLeapYear = false;

    // Greet the user
    cout << "Hello! This tool shows how many days are in a month." << endl;

    // Get month
    cout << "Enter month (1-12): ";
    cin >> month;

    // Validate month
    if (month < JANUARY || month > DECEMBER)
    {
        cout << "Error: Invalid month!" << endl;
        return 0;
    }

    // Get year 
    cout << "Enter year: ";
    cin >> year;

    // Validate year
    if (year < 1)
    {
        cout << "Error: Invalid year!" << endl;
        return 0;
    }

    // Determine if leap year
    if (year % 400 == 0)
        isLeapYear = true;
    else if (year % 100 == 0)
        isLeapYear = false;
    else if (year % 4 == 0)
        isLeapYear = true;

    // Determine days in month
    if (month == JANUARY || month == MARCH || month == MAY ||
        month == JULY || month == AUGUST || month == OCTOBER ||
        month == DECEMBER)
    {
        days = 31;
    }
    else if (month == APRIL || month == JUNE ||
        month == SEPTEMBER || month == NOVEMBER)
    {
        days = 30;
    }
    else
    {
        if (isLeapYear)
            days = 29;
        else
            days = 28;
    }

    // Display result
    cout << "Number of days: " << days << endl;

    return 0;
}