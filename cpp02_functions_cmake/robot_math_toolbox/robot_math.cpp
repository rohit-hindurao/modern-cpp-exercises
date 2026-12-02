#include "robot_math.h"
#include<numeric>

constexpr double kPi = 3.14159265358979;

double DegToRad(double degrees){
    return degrees * (kPi/180);
}

double WheelRPMToSpeed(double wheel_radius, double rpm){
    return rpm * 2 * kPi * (wheel_radius/60);
}

double AverageReading(const std::vector<double>& readings){
    if(readings.empty()){
        return 0;
    }
    double total = std::accumulate(readings.begin(), readings.end(), 0.0);
    return total / readings.size();
}

double ClampSpeed(double speed, double max_speed){
    if(speed > max_speed){
        return max_speed;
    }
    return speed;
}