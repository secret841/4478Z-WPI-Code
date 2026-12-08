#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void skills()
{
//Prototype code
    //DO LATER
    clamp_piston.set_value(true);
    pros::delay(100);

    cascade_left.move_relative(850, 600);
    cascade_right.move_relative(850, 600);

    drivePID(-22, 1.2, 750); // Back up, clear two pins
    drivePID(7.3, 1, 450);   // Get back in position

    // chassis.turnToHeading(90, 1000); //
    turnPID(90, 1, 1000); // Turn towards goal
    driveAndSlowPID(22.5, 250, 0.75, 1100);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    drivePID(3, 1, 300);
    pros::delay(400); 
    clamp_piston.set_value(false); // PLOP!

    drivePID(-27.5, 1, 2250); // Back out of goal
    turnPID(0, 1, 1000);

    driveAndClampPID(22, 100, 20, 0.7, 1250); // Clamp at match loader here
    cascade_left.move_relative(220, 600);  // Lift up cascade slightly
    cascade_right.move_relative(220, 600);

    drivePID(-13.8, 1, 1000); // Back out of matchloader

    cascade_left.move_relative(1050, 600);
    cascade_right.move_relative(1050, 600);

    turnPID(90, 1, 1100);
    driveAndSlowPID(31, 350, 1, 1000);

    cascade_left.move_relative(-750, 600);
    cascade_right.move_relative(-750, 600);

    drivePID(2, 1, 300);

    clamp_piston.set_value(false); // PLOP

    drivePID(-15, 1, 1000); 
    turnPID(90, 1, 1000); 

    drivePID(-12.5, 1, 1250); // Back out of goal again

    cascade_left.move_relative(-300, 600); // Put cascade down
    cascade_right.move_relative(-300, 600);
    turnPID(0, 0.9, 1200);

    driveAndClampPID(27.5, 100, 20, 0.75, 1100); // Clamp at match loader here
    recalibrateInertial(); //Recalibrates our inertial sensor

    cascade_left.move_relative(120, 600); // Lift up cascade slightly
    cascade_right.move_relative(120, 600);

    drivePID(-14, 1, 700); // Back out of matchloader

    cascade_left.move_relative(1400, 600); // Lift up cascade slightly
    cascade_right.move_relative(1400, 600);
    turnPID(90, 1, 950); // Turn towards goal again

    // pros::delay(28000);
    driveAndSlowPID(32, 450, 1, 1050);

    cascade_left.move_relative(-950, 520);
    cascade_right.move_relative(-950, 520);

    drivePID(8, 1, 250);

    clamp_piston.set_value(false); // PLOP

    pros::delay(300);

    cascade_left.move_relative(-1050, 600);
    cascade_right.move_relative(-1050, 600);

    drivePID(-15, 0.8, 1200);
    turnPID(90, 1, 1000); // Realigns off of goal the goal
    
   

    pros::delay(150); 
    drivePID(-30, 0.8, 2200); //Back out of goal, goes for #4 - SLAM
    drivePID(6.5, 1, 800); 

    cascade_left.move_relative(-450, 600);
    cascade_right.move_relative(-450, 600);
    turnPID(4, 1, 1500);

    pros::delay(200); 
    driveAndClampPID(32.5, 100, 20, 0.7, 1200); // Clamp at match loader here

    recalibrateInertial();

    cascade_left.move_relative(920, 600); // Lift up cascade slightly
    cascade_right.move_relative(920, 600);
    
    
    drivePID(-14, 1, 700); // Back out of matchloader
    turnPID(90, 1, 1200); //Turn to goal

    pros::delay(200);

    cascade_left.move_relative(3500, 600); // Lift up cascade slightly
    cascade_right.move_relative(3500, 600);
    pros::delay(2200);

    driveAndSlowPID(32, 450, 0.85, 1250); //Go for 4th pin

    cascade_left.move_relative(-2550, 500);
    cascade_right.move_relative(-2550, 500);


    drivePID(8, 1, 450);

    pros::delay(500); 
    clamp_piston.set_value(false); // PLOP

    pros::delay(300);

    drivePID(-13.8, 0.8, 1200);

    cascade_left.move_relative(-800, 600); 
    cascade_right.move_relative(-800, 600); 
    turnPID(90, 1, 1200); //Realigns again
    drivePID(-13, 1, 1000); 
    turnPID(0, 1, 1000); //Turns for #5 and the middle

    driveAndClampPID(30, 100, 20, 0.6, 1500);

    recalibrateInertial(); 
    cascade_left.move_relative(500, 600);
    cascade_right.move_relative(500, 600);

    drivePID(-8, 1, 1000); 
    turnPID(-45, 1, 1000); 

    drivePID(-32, 1, 2000); 
 
    turnPID(90, 1, 1000); //Turn to final goal

    cascade_left.move_relative(2100, 600); 
    cascade_right.move_relative(2100, 600); 

    driveInArc(24, 180, 600, 2500);
 
    drivePID(15, 1, 1000);

    cascade_left.move_relative(-2500, 520);
    cascade_right.move_relative(-2500, 520);

    drivePID(12, 1, 2500); 
    clamp_piston.set_value(false); //PLOP

    drivePID(-15, 1, 1000); 
}