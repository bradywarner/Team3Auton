#include "main.h"
#include "subsystems.hpp"



void IntakeBlock(){
if (master.get_digital(pros::E_CONTROLLER_DIGITAL_R1) && master.get_digital(pros::E_CONTROLLER_DIGITAL_R2)){
    IntakeFront.move(120);
    IntakeInside.move(120);
    IntakeTop.move(120);
    scoreMotor.move(120);
}
else if (master.get_digital(pros::E_CONTROLLER_DIGITAL_R1)){
    IntakeFront.move(120);
    IntakeInside.move(120);
    IntakeTop.move(120);
    scoreMotor.move(0);
}
else if (master.get_digital(pros::E_CONTROLLER_DIGITAL_R2)){
    IntakeFront.move(-120);
    IntakeInside.move(-120);
    IntakeTop.move(-120);
    scoreMotor.move(0);
}
else{
  IntakeFront.move(0);
  IntakeInside.move(0);
  IntakeTop.move(0);
  scoreMotor.move(0);
}
}