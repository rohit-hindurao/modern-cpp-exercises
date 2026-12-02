#include<iostream>
#include "robot_math.h"
using namespace std;

int main(){
    cout<< "Degrees to radians of 180 degree :"<< DegToRad(180)<<'\n';
    cout<< "wheel rpm to speed: "<< WheelRPMToSpeed(0.05,60)<<'\n';
    cout<< "average reading: "<< AverageReading({2.0,4.0,6.0})<<'\n';
    cout<< "average of empty reading "<< AverageReading({})<<'\n';
    cout<< "clamp speed with capped max speed: "<< ClampSpeed(1.5)<<'\n';
    cout<< "clamp speed with max speed as input with set speed: "<< ClampSpeed(1.5,2.0)<<'\n';
}