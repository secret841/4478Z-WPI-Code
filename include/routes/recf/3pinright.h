#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

int current_cascadePos = 0;
void threepinrighttog()
{
    //chassis.setPose(0, 0, 0); 

    // Comment out all instances of clamping for now
    clamp_piston.set_value(false);

    cascade_left.move_relative(400, 600);
    cascade_right.move_relative(400, 600);


    drivePID(-11.5, 1.2, 650); // Back up, clear two pins - was a -22 start before
    pros::delay(100); 
    //drivePID(7, 1.2, 300);   // Get back in position

    //chassis.turnToHeading(90, 1000); //
    turnPID(90, 1.2, 800); // Turn towards goal
    driveAndSlowPID(24.5, 250, 1.3, 750);

    cascade_left.move_relative(-400, 600);
    cascade_right.move_relative(-400, 600);

    drivePID(9, 1, 430);
    
    clamp_piston.set_value(true); // PLOP!
    pros::delay(100);

    drivePID(-27, 1, 900); // Back out of goal

    pros::delay(10); 
    turnPID(2, 1.1, 650);

    driveAndClampPID(32, 100, 20, 1.8, 650); // Clamp at match loader here

    pros::delay(50); 
    cascade_left.move_relative(220, 600);  // Lift up cascade slightly
    cascade_right.move_relative(220, 600);

    drivePID(-10, 1, 650); // Back out of matchloader

    cascade_left.move_relative(600, 600);
    cascade_right.move_relative(600, 600);

    turnPID(90, 1, 850);

    
    driveAndSlowPID(31, 350, 1.6, 700);

    cascade_left.move_relative(-800, 600);
    cascade_right.move_relative(-800, 600);

    turnPID(90, 1, 150); 
    drivePID(5, 1, 300);

    pros::delay(150); 
    clamp_piston.set_value(true); // PLOP

    pros::delay(50);
    drivePID(-27, 1, 950); // Back out of goal again

    cascade_left.move_relative(-300, 600); // Put cascade down
    cascade_right.move_relative(-300, 600);
    turnPID(0, 1.2, 650);

    driveAndClampPID(32, 100, 20, 1.8, 600); // Clamp at match loader here

    pros::delay(50); 
   
    cascade_left.move_relative(120, 600);    // Lift up cascade slightly
    cascade_right.move_relative(120, 600);

    drivePID(-10, 1, 650); // Back out of matchloader

    cascade_left.move_relative(1300, 600); // Lift up cascade slightly
    cascade_right.move_relative(1300, 600);
    turnPID(90, 1, 750); // Turn towards goal again

    //pros::delay(28000);
    driveAndSlowPID(32, 450, 1.8, 700);

    cascade_left.move_relative(-1300, 600);
    cascade_right.move_relative(-1300, 600);

    current_cascadePos = cascade_left.get_position(); //Tracks cascade position to get rid of error

    drivePID(8, 1, 400);

    current_cascadePos = cascade_left.get_position();
    clamp_piston.set_value(true); // PLOP

    cascade_left.move_relative(-1250, 600);
    cascade_right.move_relative(-1250, 600);

    current_cascadePos = cascade_left.get_position();

    drivePID(-8, 1, 450); // Back out of goal again

    pull_toggle.set_value(true); //Puts pull toggle on
    turnPID(15, 1.8, 500); 

    drivePID(11, 1.8, 300); 

    turnPID(95, 1.8, 375); 

    drivePID(30, 3.5, 450); 

    turnPID(180, 3.5, 500);
    drivePID(-20, 1.5, 400);
    pull_toggle.set_value(false);

    
    drivePID(10, 1.5, 200);  

}