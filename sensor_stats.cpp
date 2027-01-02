#include <array>
#include <iostream>

double average_distance(const std::array <double , 4>& readings_m)
{
    double sum{0.0};
    for (double dist:readings_m)
    {
        sum += dist;
    }
    return sum / static_cast<double>(readings_m.size());
}

int main()
{
    std::array < double , 4 > lidar_m{1.5, 0.5, 2.0, 1.0};
    std::cout << "Raw: ";
    for (double dist:lidar_m)
    {
        std::cout << dist << " ";
    }
    std::cout << '\n' << "Raw average: " << average_distance(lidar_m) << '\n';
    for (double& dist:lidar_m)
    {
        dist += 0.5;
    }
    std::cout << "calibrated: " ;
    for (double dist:lidar_m)
    {
        std::cout << dist << " ";
    }
    std::cout << '\n' << "Calibrated average: " << average_distance(lidar_m) << '\n';
    return 0;
}