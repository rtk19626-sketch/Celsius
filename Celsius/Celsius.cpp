#include <iostream>
#include <iomanip>
using namespace std;

// Function to convert Fahrenheit to Celsius
double convertToCelsius(double fahrenheit)
{
    return (fahrenheit - 32) * 5.0 / 9.0;
}

// Function to display the table
void displayTable()
{
    cout << left << setw(15) << "Fahrenheit" << "Celsius" << endl;
    cout << "---------------------------" << endl;

    for (int f = 0; f <= 20; f++)
    {
        double c = convertToCelsius(f);
        cout << left << setw(15) << f << fixed << setprecision(2) << c << endl;
    }
}

int main()
{
    displayTable();
    return 0;
}