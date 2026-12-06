#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void vexprog()
{
    // Ram

    cascade_left.move_relative(200, 600);
    cascade_right.move_relative(200, 600);
    drivePID(6, 1, 400);
    drivePID(-10, 1.5, 350);
    drivePID(4, 1.5, 400);
    drivePID(-19, 1.5, 500);
    pros::delay(200);
    drivePID(16, 1, 700);

    clamp_piston.set_value(true); // Clamp pin
    pros::delay(80);

    cascade_left.move_relative(550, 600);
    cascade_right.move_relative(550, 600);

    turnPID(91, 1, 950); // Turn Right

    drivePID(21, 0.9, 900); // Go to goal

    cascade_left.move_relative(-680, 600);
    cascade_right.move_relative(-680, 600);

    drivePID(4, 1, 250);
    clamp_piston.set_value(false); // Plop!

    drivePID(-20, 1, 850); // Go backwards

    turnPID(40, 1, 950); // Turn to next pin
    cascade_left.move_relative(150, 600);
    cascade_right.move_relative(150, 600);

    // Go forward until we are like halfway there
    drivePID(16, 1.3, 850);
    turnToPin(1, 550, 1050, 30);

    sensePinStop(20, 180, 190, 1, 1300, 25);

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
    clamp_piston.set_value(false); // Another plop!

    drivePID(-16, 1, 800);
    turnPID(140, 1.1, 800);

    drivePID(12, 1.2, 700);
    turnToPin(2, 450, 1100, 30); // Quick check - go the other way

    sensePinStop(16, 161, 180, 1, 1300, 40); // PLS WORK!!!

    cascade_left.move_relative(1500, 600);
    cascade_right.move_relative(1500, 600);

    turnPID(258, 1.6, 650);

    drivePID(22, 0.9, 900);

    cascade_left.move_relative(-1500, 600);
    cascade_right.move_relative(-1500, 600);

    drivePID(7, 1, 300);
    clamp_piston.set_value(false); // Unclamp pin

    drivePID(-7, 1, 500); //Back up and realign with wall

    turnPID(270, 1, 800); //Turn to wall
    drivePID(-35, 1, 1500); 
    drivePID(5, 1, 800); 

    turnPID(180, 1, 1000); 
    drivePID(40, 0.9, 1700); 
    clamp_piston.set_value(true); //Clamp pin

    drivePID(-15.5, 1, 1000); //Back out of goal

    cascade_left.move_relative(2200, 600); // Lift up cascade slightly
    cascade_right.move_relative(2200, 600);
    turnPID(270, 1, 900); // Turn towards goal again

    drivePID(30, 1, 1800);

    cascade_left.move_relative(-2200, 450); // Lift up cascade slightly
    cascade_right.move_relative(-2200, 450);

    pros::delay(700); //Let it fall down a bit first
    clamp_piston.set_value(false); 

    cascade_left.move_relative(-1900, 600); 
    cascade_right.move_relative(-1900, 600);

    drivePID(8, 1, 1000); //Continuously drive forward into goal 


    drivePID(-8, 1, 800); //Back up a bit

    //Quick reset
    clamp_piston.set_value(true); 
    pros::delay(100); 
    clamp_piston.set_value(false);
    
    pros::delay(100); 
    turnPID(270, 1, 1000); 
    drivePID(-30, 1, 1500);
    drivePID(5, 1, 800);

    turnPID(180, 1, 1000);

    
    drivePID(25, 1, 1000);
    clamp_piston.set_value(true); // Clamp pin

    cascade_left.move_relative(500, 600);
    cascade_right.move_relative(500, 600);

    pros::delay(200); 

    drivePID(-14, 1, 1000); // Back out of matchloader

  

    cascade_left.move_relative(3400, 600); // Lift up cascade slightly
    cascade_right.move_relative(3400, 600);

    pros::delay(1400); 
    turnPID(270, 1, 900); // Turn towards goal again

    

    drivePID(30, 0.9, 2000);
    cascade_left.move_relative(-3400, 600); // Lift up cascade slightly
    cascade_right.move_relative(-3400, 600);

    drivePID(8, 1, 1000); // Continuously drive forward into goal
    pros::delay(1000);

    clamp_piston.set_value(false);

    drivePID(-8, 1, 500); 
    turnPID(260, 1, 1000); 
    drivePID(-40, 0.85, 1800); //Slam into wall

    drivePID(5, 1, 500);

    //Just a quick reset
    clamp_piston.set_value(true);
    pros::delay(100);
    clamp_piston.set_value(false);

    pros::delay(100);
    turnPID(180, 1, 1000); //Turn to matchloader
    drivePID(30, 0.9, 1500); 

    pros::delay(500); 
    clamp_piston.set_value(true);
    pros::delay(200); 

    cascade_left.move_relative(500, 600); 
    cascade_right.move_relative(500, 600); 

    pros::delay(200); 

    drivePID(-16, 1, 1000); // Back out of goal

    cascade_left.move_relative(3800, 600); // Lift up cascade slightly - number 7 or smth
    cascade_right.move_relative(3800, 600);
    turnPID(265, 1, 900); // Turn towards goal again

    pros::delay(1500); 

    drivePID(30, 0.9, 2000);
    cascade_left.move_relative(-3800, 600); // Lift cascade down
    cascade_right.move_relative(-3800, 600);

    pros::delay(1000);

    clamp_piston.set_value(false);

    drivePID(-16, 1, 1000); 
    turnPID(-35, 1, 1500); 
    drivePID(55, 1, 3000); 
}
