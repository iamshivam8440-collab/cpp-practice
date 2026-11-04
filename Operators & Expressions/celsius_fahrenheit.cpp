// Convert Celsius to Fahrenheit
#include <iostream>
using namespace std;
int main()
{
    float celsius, fahrenheit;
    cout << "Enter the temperature in celsius:";
    cin >> celsius;
    fahrenheit = (9 * celsius) / 5 + 32;
    cout << "Temperature in fahrenheit:" << fahrenheit << " F" << endl;
    return 0;
}