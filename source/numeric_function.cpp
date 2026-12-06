#include <iostream>
#include <cmath>

int main(){

    std :: cout << sqrt(25) << std :: endl; // prints 5
    std :: cout << sqrt(-25) << std :: endl; // prints nan : not a number
    std :: cout << pow(9,999) << std :: endl; // prints inf : infinity

    std :: cout << remainder(10,3) << std :: endl; // prints remainder is 1
    std :: cout << 10%3 << std :: endl; // prints remainder is 1

    /* std :: cout << 10 % 3.25 << std :: endl;  expected output 0.25 but this gives an error */

    std :: cout << remainder(10,3.25) << std :: endl; // prints remainder as 0.25 
    std :: cout << fmod(10,3.25) << std :: endl; // similar to remainder 

    std :: cout << fmax(10,5) << std :: endl;
    // prints highest of the two numbers which has been passed as argument

    std :: cout << fmin(10,5) << std :: endl;
    // prints lowest of the two numbers which has been passed as argument

    std :: cout << ceil(fmin(10,3.25)) << std :: endl; // prints 4 
    std :: cout << floor(fmin(10,3.25)) << std :: endl; // prints 3
    std :: cout << trunc(fmin(10,3.25)) << std :: endl; // prints 3 : trunc function truncates the after decimal

    std :: cout << ceil(fmin(10,-1.4)) << std :: endl; // prints -1 
    std :: cout << floor(fmin(10,-1.4)) << std :: endl; // prints -2
    std :: cout << trunc(fmin(10,-1.4)) << std :: endl; // prints -1 : trunc function truncates the after decimal

    return 0;
}