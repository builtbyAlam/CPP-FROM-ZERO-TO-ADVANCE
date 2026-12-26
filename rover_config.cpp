#include <iostream>
#include <string>

int main()
{
    const int motor_count{4};
    const double max_voltage{12.6};
    double battery_voltage{12.1};
    bool is_armed{false};
    std::string rover_name{"scout"};
    std::cout << "Rover: " << rover_name << '\n';
    std::cout << "Motors: " << motor_count << '\n';
    std::cout << "Max voltage: " << max_voltage << '\n';
    std::cout << "Battery: " << battery_voltage << '\n';
    std::cout << "Armed: " << is_armed << '\n';
    battery_voltage = 11.8;
    std::cout << "Updated battery: " << battery_voltage << '\n';
    is_armed = true;
    std::cout << "Updated armed: " << is_armed << '\n';
    return 0;
}