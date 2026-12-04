#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void turnright3pin()
{
    // Prototype code
    // DO LATER


    //Ram

    cascade_left.move_relative(200, 600); 
    cascade_right.move_relative(200, 600); 
    drivePID(7, 1, 300); 
    drivePID(-20, 1.5, 300);
    drivePID(7, 1.5, 300); 
    drivePID(-22, 1.5, 400); 
    drivePID(16.8, 1, 700); 

    clamp_piston.set_value(true); //Clamp pin
    pros::delay(80);

    cascade_left.move_relative(550, 600);
    cascade_right.move_relative(550, 600);

    
    turnPID(93, 1, 950); //Turn Right
    

    drivePID(21, 1, 900); //Go to goal

    cascade_left.move_relative(-750, 600);
    cascade_right.move_relative(-750, 600);

    drivePID(4, 1, 250); 
    clamp_piston.set_value(false); //Plop!

    drivePID(-17, 1, 850); //Go backwards

    turnPID(44, 1.3, 850); //Turn to next pin

    //Go forward until we are like halfway there
    drivePID(14, 1.3, 850); 
    turnToPin(1, 500, 850, 30);
    sensePin(15, 130, 190, 1, 1300, 8);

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
    turnPID(136, 1.2, 700); 

    drivePID(14, 1.2, 700);
    turnToPin(1, 450, 850, 30); // Quick check - go the other way

    sensePin(18, 125, 190, 1, 1300, 16);

    cascade_left.move_relative(2100, 600);
    cascade_right.move_relative(2100, 600);
    
    turnPID(258, 1.6, 650); 
    

    drivePID(22, 0.9, 900);

    cascade_left.move_relative(-2000, 500);
    cascade_right.move_relative(-2000, 500);


    drivePID(4, 1, 300);
    clamp_piston.set_value(false); // Unclamp pin
}
