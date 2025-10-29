#include "main.h"

ez::Drive chassis(
    // These are your drive motors, the first motor is used for sensing!
    {-1, -2},     // Left Chassis Ports (negative port will reverse it!)
    {8, 10},  // Right Chassis Ports (negative port will reverse it!)

    11,      // IMU Port
    3.25,  // Wheel Diameter (Remember, 4" wheels without screw holes are actually 4.125!)
    200);   // Wheel RPM = cartridge * (motor gear / wheel gear)

    pros::Motor IntakeFront(21, pros::MotorGearset::blue);
    pros::Motor IntakeInside(-3, pros::MotorGearset::blue);
    pros::Motor IntakeTop(-4, pros::MotorGearset::blue);
    pros::Motor scoreMotor(-6, pros::MotorGearset::blue);
   
    

    pros::adi::DigitalOut pistonArm ('A');
    pros::adi::DigitalOut pistonTongue ('B');
    