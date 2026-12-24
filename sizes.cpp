#include <iostream>
#include <string>

int main()
{
    int wheel{4};
    double voltage{11.37};
    float temp{32.3f};
    char mode{'A'};
    bool armed{false};
    std::string name{"rover"};
    std::cout << "int: " << sizeof(wheel) << " bytes" << '\n';
    std::cout << "double: " << sizeof(voltage) << " bytes" << '\n';
    std::cout << "float: " << sizeof(temp) << " bytes" << '\n';
    std::cout << "char: " << sizeof(mode) << " bytes" << '\n';
    std::cout << "bool: " << sizeof(armed) << " bytes" << '\n';
    std::cout << "std::string: " << sizeof(name) << " bytes" << '\n';
    return 0;
}