#include <iostream>
#include <string>

int main()
{
    int wheel{4};
    double voltage{11.32};
    float temp{28.2f};
    char mode{'A'};
    bool armed{false};
    std::string name{"rover "};
    std::cout << "Wheel count: " << wheel << '\n';
    std::cout << "Voltage: " << voltage << '\n';
    std::cout << "Temp: " << temp << '\n';
    std::cout << "Mode: " << mode << '\n';
    std::cout << "Is armed: " << armed << '\n';
    std::cout << "Robot name: " << name << '\n';
    return 0;
}