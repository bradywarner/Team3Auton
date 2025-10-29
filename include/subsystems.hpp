#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');

extern pros::Motor IntakeFront;
extern pros::Motor IntakeInside;
extern pros::Motor IntakeTop;
extern pros::Motor scoreMotor;

extern pros::adi::DigitalOut pistonArm;
extern pros::adi::DigitalOut pistonTongue;