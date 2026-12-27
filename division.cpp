#include <iostream>

int main()
{
    const int total_distance_m{5};
    const int elapsed_time_s{2};
    int int_speed{total_distance_m / elapsed_time_s};
    int remainder_m{total_distance_m % elapsed_time_s};
    double exact_speed{static_cast<double>(total_distance_m) / (elapsed_time_s)};
    std::cout << "Int division: " << int_speed << '\n';
    std::cout << "Remainder: " << remainder_m << '\n';
    std::cout << "Exact division: " << exact_speed << '\n';
    return 0;
}