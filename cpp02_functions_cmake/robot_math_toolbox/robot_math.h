#pragma once
#include<vector>

double DegToRad(double degrees);
double WheelRPMToSpeed(double wheel_radius, double rpm);
double AverageReading(const std::vector<double>& readings);
double ClampSpeed(double speed, double max_speed = 1.0);