#include <iostream>

int main(int argc, char** argv)
{
    int ch1;
    short ch2;
    long ch3;
    long long ch4;
    float ch5;
    double ch6;
    long double ch7;
    bool ch8;

    std::cout << "int: " << &ch1 << " " << sizeof(ch1) << std::endl;
    std::cout << "short: " << &ch2 << " " << sizeof(ch2) << std::endl;
    std::cout << "long: " << &ch3 << " " << sizeof(ch3) << std::endl;
    std::cout << "long long: " << &ch4 << " " << sizeof(ch4) << std::endl;
    std::cout << "float: " << &ch5 << " " << sizeof(ch5) << std::endl;
    std::cout << "double: " << &ch6 << " " << sizeof(ch6) << std::endl;
    std::cout << "long double: " << &ch7 << " " << sizeof(ch7) << std::endl;
    std::cout << "bool: " << &ch8 << " " << sizeof(ch8) << std::endl;
}
