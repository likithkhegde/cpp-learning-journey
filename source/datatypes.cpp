#include <iostream>
#include <climits>

int main(){
    // integer data types

    short a; // 16 bits
    int b; // 32 bits
    long c; // 64 bits
    long long d; // 64 bits

    // short <= int <= long <= long long
    
    unsigned short aa;
    unsigned int bb;
    unsigned long cc;
    unsigned long long dd;

    std :: cout <<"short is of " << sizeof(short) << " bytes \n"; // 2 bytes = 16 bits
    std :: cout << "signed short data type max value is "<< SHRT_MAX << " \n"; //  32678
    std :: cout << "signed short data type min value is "<< SHRT_MIN << " \n"; // -32678
    std :: cout << "unsigned short data type max value is "<< USHRT_MAX << " \n"; // 65535

    // character data type

    char x = 'A';
    char y = 66;

    std :: cout << (int) x << "\n"; // prints 65
    std :: cout << x << "\n"; // prints character A
    std :: cout << (int) y << "\n"; // prints 66
    std :: cout << y << "\n"; // prints character B

    // bool data type

    bool idli_is_good = true; // 0 -> False : Rest -> True
    bool found = -1;
    std :: cout << std :: boolalpha << found << "\n"; // prints true, if std :: boolalpha was not used it would have printed 1
     
    // floating data types

    float k;
    double l = 7.7E4; // 7.7 x 10^4
    long double m;
    
    return 0;
}