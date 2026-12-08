#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

int current_cascadePos = 0;
void threepinright()
{
    //chassis.setPose(0, 0, 0); 

    // Comment out all instances of clamping for now
    clamp_piston.set_value(true);

    cascade_left.move_relative(650, 600);
    cascade_right.move_relative(650, 600);

    drivePID(-22, 1.2, 700); // Back up, clear two pins
    drivePID(6, 1.2, 300);   // Get back in position

    //chassis.turnToHeading(90, 1000); //
    turnPID(90, 1.2, 800); // Turn towards goal
    driveAndSlowPID(22.5, 250, 1.3, 650);

    cascade_left.move_relative(-650, 600);
    cascade_right.move_relative(-650, 600);

    drivePID(9, 1, 400);
    
    clamp_piston.set_value(false); // PLOP!
    pros::delay(50);

    drivePID(-27, 1, 950); // Back out of goal

    pros::delay(50); 
    turnPID(-2, 1.1, 800);

    driveAndClampPID(32, 100, 20, 1.8, 650); // Clamp at match loader here

    pros::delay(50); 
    cascade_left.move_relative(220, 600);  // Lift up cascade slightly
    cascade_right.move_relative(220, 600);

    drivePID(-12, 1, 650); // Back out of matchloader

    cascade_left.move_relative(1050, 600);
    cascade_right.move_relative(1050, 600);

    turnPID(90, 1, 850);
    driveAndSlowPID(31, 350, 1.6, 700);

    cascade_left.move_relative(-750, 600);
    cascade_right.move_relative(-750, 600);

    turnPID(90, 1, 150); 
    drivePID(5, 1, 150);

    clamp_piston.set_value(false); // PLOP

    drivePID(-27, 1, 950); // Back out of goal again
    pros::delay(50);

    cascade_left.move_relative(-300, 600); // Put cascade down
    cascade_right.move_relative(-300, 600);
    turnPID(0, 1, 700);

    driveAndClampPID(32, 100, 20, 1.8, 600); // Clamp at match loader here

    pros::delay(50); 
   
    cascade_left.move_relative(120, 600);    // Lift up cascade slightly
    cascade_right.move_relative(120, 600);

    drivePID(-12, 1, 650); // Back out of matchloader

    cascade_left.move_relative(1300, 600); // Lift up cascade slightly
    cascade_right.move_relative(1300, 600);
    turnPID(90, 1, 750); // Turn towards goal again

    //pros::delay(28000);
    driveAndSlowPID(32, 450, 1.8, 700);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    current_cascadePos = cascade_left.get_position(); //Tracks cascade position to get rid of error

    drivePID(8, 1, 250);

    current_cascadePos = cascade_left.get_position();
    clamp_piston.set_value(false); // PLOP

    cascade_left.move_relative(-1250, 600);
    cascade_right.move_relative(-1250, 600);

    current_cascadePos = cascade_left.get_position();

    drivePIDUncapped(-15, 1.5, 650); // Back out of goal again
    turnPID(25, 1.5, 350); 

    drivePIDUncapped(18, 1.5, 700); 

    turnPID(95, 1.5, 350); 

    drivePIDUncapped(15, 1.5, 700); 
}