#include <iostream>

int main()
{
    const double max_voltage{12.6};
    double current_voltage{11.9};
    std::cout << "Max voltage: " << max_voltage << '\n';
    std::cout << "Current voltage: " << current_voltage << '\n';
    current_voltage = 11.4;
    std::cout << "Updated voltage: " << current_voltage << '\n';
    return 0;
}