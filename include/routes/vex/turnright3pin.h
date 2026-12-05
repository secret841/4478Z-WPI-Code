#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void turnright3pin()
{
    //Ram

    cascade_left.move_relative(200, 600); 
    cascade_right.move_relative(200, 600); 
    drivePID(6, 1, 400); 
    drivePID(-10, 1.5, 350);
    drivePID(4, 1.5, 400); 
    drivePID(-19, 1.5, 500); 
    pros::delay(200); 
    drivePID(16, 1, 700); 

    clamp_piston.set_value(true); //Clamp pin
    pros::delay(80);

    cascade_left.move_relative(550, 600);
    cascade_right.move_relative(550, 600);

    
    turnPID(91, 1, 950); //Turn Right
    

    drivePID(21, 0.9, 900); //Go to goal

    cascade_left.move_relative(-680, 600);
    cascade_right.move_relative(-680, 600);

    drivePID(4, 1, 250); 
    clamp_piston.set_value(false); //Plop!

    drivePID(-20, 1, 850); //Go backwards

    turnPID(42, 1, 950); //Turn to next pin
    cascade_left.move_relative(150, 600);
    cascade_right.move_relative(150, 600); 

    //Go forward until we are like halfway there
    drivePID(16, 1.3, 850); 
    turnToPin(1, 450, 1050, 30);

    sensePinStop(20, 165, 190, 1, 1300, 25);

    pros::delay(100); 
    cascade_left.move_relative(300, 600);
    cascade_right.move_relative(300, 600);
    drivePID(10, 1.2, 600);
    

    turnPID(180, 1.2, 800); 

    cascade_left.move_relative(900, 600);
    cascade_right.move_relative(900, 600); 
    drivePID(24, 1, 950);

    cascade_left.move_relative(-1200, 600);
    cascade_right.move_relative(-1200, 600);
    drivePID(5, 1, 250); 
    clamp_piston.set_value(false); //Another plop!

    drivePID(-16, 1, 800); 
    turnPID(140, 1.1, 800); 

    drivePID(12, 1.2, 700);
    turnToPin(2, 450, 1100, 30); // Quick check - go the other way

    sensePinStop(16, 150, 180, 1, 1300, 40); //PLS WORK!!!

    cascade_left.move_relative(1500, 600);
    cascade_right.move_relative(1500, 600);
    
    turnPID(258, 1.6, 650); 
    

    drivePID(22, 0.9, 900);

    cascade_left.move_relative(-1500, 600);
    cascade_right.move_relative(-1500, 600);


    drivePID(7, 1, 300);
    clamp_piston.set_value(false); // Unclamp pin
}
