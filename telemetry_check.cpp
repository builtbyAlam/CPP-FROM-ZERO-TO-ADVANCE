#include <iostream>

int main()
{
    const double min_battery_v{10.5};
    const double warn_battery_v{11.4};
    const int stop_dist_cm{30};
    const int slow_dist_cm{80};
    double battery_v{};
    int obstacle_cm{};
    std::cout << "Enter battery voltage: ";
    std::cin >> battery_v;
    std::cout << "Enter obstacle distance: ";
    std::cin >> obstacle_cm;
    if (battery_v < 0.0 || obstacle_cm < 0)
    {
        std::cout << "Invalid sensor reading" << '\n';
    }
    else if (battery_v < min_battery_v || obstacle_cm <= stop_dist_cm)
    {
        std::cout << "STOP" << '\n';
    }
    else if (battery_v < warn_battery_v || obstacle_cm <= slow_dist_cm)
    {
        std::cout << "SLOW" << '\n';
    }
    else
    {
        std::cout << "GO" << '\n';
    }
    return 0;
}
