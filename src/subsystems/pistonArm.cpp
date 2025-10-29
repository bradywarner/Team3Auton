#include "main.h"
#include "subsystems.hpp"

bool pistonA = false;

void armActuate(){
if (master.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_L2)) {
  pistonA = !pistonA;
  pistonArm.set_value(pistonA);
} 
}