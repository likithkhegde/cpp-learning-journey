#include <iostream>
#include <cmath>

double power(double base, int exponent) // function declaration + definition
{
    double result = 1;
    for (int i = 0; i < exponent ; i++ ){ 
        result = result * base; // multiplying base with result and storing back in result
    } 
    return result; 
}

int main()
{
    int base,exponent;
    std :: cout << "What is the base? \n";
    std :: cin >> base;
    std :: cout << "What is the exponent? \n";
    std :: cin >> exponent;
    double mypower = power(base, exponent);
    std :: cout << mypower << "\n";

    return 0;
}