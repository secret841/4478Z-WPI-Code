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
    pros::delay(100);

    cascade_left.move_relative(850, 600);
    cascade_right.move_relative(850, 600);

    drivePID(-22, 1.2, 750); // Back up, clear two pins
    drivePID(7, 1, 450);   // Get back in position

    //chassis.turnToHeading(90, 1000); //
    turnPID(90, 1.2, 900); // Turn towards goal
    driveAndSlowPID(22.5, 250, 1, 900);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    drivePID(9, 1, 350);
    
    clamp_piston.set_value(false); // PLOP!
    pros::delay(50);

    drivePID(-27, 1, 950); // Back out of goal

    pros::delay(50); 
    turnPID(0, 1, 950);

    driveAndClampPID(18, 100, 20, 1, 950); // Clamp at match loader here

    pros::delay(100); 
    cascade_left.move_relative(220, 600);  // Lift up cascade slightly
    cascade_right.move_relative(220, 600);

    drivePID(-13.8, 1, 900); // Back out of matchloader

    cascade_left.move_relative(1050, 600);
    cascade_right.move_relative(1050, 600);

    turnPID(90, 1, 900);
    driveAndSlowPID(31, 350, 1, 950);

    cascade_left.move_relative(-750, 600);
    cascade_right.move_relative(-750, 600);

    turnPID(90, 1, 150); 
    drivePID(5, 1, 300);

    clamp_piston.set_value(false); // PLOP

    drivePID(-27, 1, 950); // Back out of goal again
    pros::delay(100);

    cascade_left.move_relative(-300, 600); // Put cascade down
    cascade_right.move_relative(-300, 600);
    turnPID(0, 1, 950);

    driveAndClampPID(23.5, 100, 20, 1.2, 900); // Clamp at match loader here

    pros::delay(100); 
   
    cascade_left.move_relative(120, 600);    // Lift up cascade slightly
    cascade_right.move_relative(120, 600);

    drivePID(-14, 1, 700); // Back out of matchloader

    cascade_left.move_relative(1500, 600); // Lift up cascade slightly
    cascade_right.move_relative(1500, 600);
    turnPID(90, 1, 900); // Turn towards goal again

    //pros::delay(28000);
    driveAndSlowPID(32, 450, 1.3, 1000);

    cascade_left.move_relative(-950, 520);
    cascade_right.move_relative(-950, 520);

    current_cascadePos = cascade_left.get_position(); //Tracks cascade position to get rid of error

    drivePID(8, 1, 250);

    current_cascadePos = cascade_left.get_position();
    clamp_piston.set_value(false); // PLOP

    pros::delay(300);

    cascade_left.move_relative(-1250, 520);
    cascade_right.move_relative(-1250, 520);

    current_cascadePos = cascade_left.get_position();

    drivePID(-29, 1, 950); // Back out of goal again - 4th pin

    turnPID(0, 1, 1000);
    cascade_left.move_relative(-500, 600); 
    cascade_right.move_relative(-500, 600); 

    driveAndClampPID(23.5, 100, 20, 1, 900); // Clamp at match loader here

    pros::delay(100);

    cascade_left.move_relative(120, 600); // Lift up cascade slightly
    cascade_right.move_relative(120, 600);

    drivePID(-14, 1, 700); // Back out of matchloader
}