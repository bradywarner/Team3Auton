#include "main.h"
#include "subsystems.hpp"

bool pistonB = false;

void tongueActivate(){
if (master.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_L1)) {
  pistonB = !pistonB;
  pistonTongue.set_value(pistonB);
} 
}