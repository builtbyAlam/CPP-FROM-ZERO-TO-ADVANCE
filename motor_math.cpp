#include <iostream>
#include <string>

double compute_power_w(double voltage_v, double current_a)
{
    return voltage_v * current_a;
}


void clamp_pwm(int& pwm, int min_pwm, int max_pwm)
{
    if (pwm < min_pwm)
    {
        pwm = min_pwm;
    }
    else if (pwm > max_pwm)
    {
        pwm = max_pwm;
    }
}


void print_status(const std::string& name, int pwm, double power_w)
{
    std::cout << name << " | PWM: " << pwm << " | Power: " << power_w << " w" << '\n';
}


int main()
{
    const int min_pwm{-255};
    const int max_pwm{255};
    std::string motor_name{"front_left"};
    int pwm{300};
    double power_w{compute_power_w(12.0 , 2.5)};
    clamp_pwm(pwm, min_pwm, max_pwm);
    print_status(motor_name, pwm, power_w);
    pwm = -400;
    clamp_pwm(pwm, min_pwm, max_pwm);
    print_status("rear_right", pwm, compute_power_w(11.5, 2.0));
    return 0;
}