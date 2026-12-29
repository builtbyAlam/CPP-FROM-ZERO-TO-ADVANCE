#include <iostream>

enum class RobotState{ idle, drive, dock, fault };
int main()
{
    int code{};
    RobotState state{RobotState::idle};
    std::cout << "Enter state code (0-idle, 1-drive, 2-dock, 3-fault): " << '\n';
    std::cin >> code;
    if (code == 0)
    {
        state = RobotState::idle;
    }
    else if (code == 1)
    {
        state = RobotState::drive;
    }
    else if (code == 2)
    {
        state = RobotState::dock;
    }
    else if (code == 3)
    {
        state = RobotState::fault;
    }
    else
    {
        std::cout << "Invalid state code" << '\n';
        return 0;
    }
    switch (state)
    {
    case RobotState::idle:
    std::cout << "Idle" << '\n';
    break;
    case RobotState::drive:
    std::cout << "Drive" << '\n';
    break;
    case RobotState::dock:
    std::cout << "Dock" << '\n';
    break;
    case RobotState::fault:
    std::cout << "Fault" << '\n';
    break;
    }
    std::cout << "state code: " << static_cast<int>(state) << '\n';
    return 0;
}