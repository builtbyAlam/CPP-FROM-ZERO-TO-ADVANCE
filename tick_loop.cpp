#include <iostream>

int main()
{
    double battery_v{12.0};
    const double cutoff_v{10.5};
    for (int tick{1}; tick <= 10; ++tick)
     {
        std::cout << "tick: " << tick;
        if (tick == 3)
            {
                std::cout << " skipped" << '\n';
                continue;
            }
        else if (tick == 8)
        {
            std::cout << "Emergency stop at tick 8" << '\n';
            break;
        }
        std::cout << " OK" << '\n';
     }
     while (battery_v > cutoff_v)
    {
            std::cout << "Battery: " << battery_v << '\n';
            battery_v -= 0.5;
    }
    std::cout << "Cutoff reached: " << battery_v << '\n';
return 0;
}