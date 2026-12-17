#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void newmidstackskills()
{
    clamp_piston.set_value(false);
    pros::delay(100);

    cascade_left.move_relative(850, 600);
    cascade_right.move_relative(850, 600);

    drivePID(-18, 1, 1000); // Back up, clear two pins
    drivePID(5, 1, 500); 

    pros::delay(100);
    // chassis.turnToHeading(90, 1000); //
    turnPID(90, 1, 1000); // Turn towards goal
    driveAndSlowPID(22.5, 250, 0.75, 1100);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    drivePID(6, 1, 400);
    pros::delay(800);
    clamp_piston.set_value(true); // PLOP!

    drivePID(-28, 1, 2250); // Back out of goal
    turnPID(-2.5, 1, 1000);

    driveAndSlowPID(29.5, 250, 1, 1000); // Approach, then clamp
    pros::delay(500);

    driveAndClampPID(22, 100, 20, 0.7, 650); // Clamp at match loader here
    cascade_left.move_relative(310, 600);    // Lift up cascade slightly
    cascade_right.move_relative(310, 600);
    pros::delay(150);

    drivePID(-38, 1, 2500); // Go Back a little to set up for next part

    turnPID(115, 1, 1500); //Turns to goal

    cascade_left.move_relative(1020, 600); // Lift up cascade to score
    cascade_right.move_relative(1020, 600);

    drivePID(44, 1, 2200); 

    turnPID(90, 1, 800); //Turns to goal
    turnToPin(1, 1000, 800, 1); //Should be turn to goal technically

    
    driveAmount(25, 250, 1500); //Goes into goal at a slow speed

    cascade_left.move_relative(-1020, 600); 
    cascade_right.move_relative(-1020, 600);

    pros::delay(800);
    clamp_piston.set_value(true); //Plop

    drivePID(-7, 1, 600); 
    turnPID(135, 1, 1000); //Turn to wall to slam
    drivePID(-85, 0.8, 2500); 

    drivePID(7, 1, 1000); 
    turnPID(-3, 1, 2000); //Turn to the goal

    cascade_left.move_relative(-420, 600);
    cascade_right.move_relative(-420, 600);
    driveAndClampPID(62, 100, 20, 0.6, 2050); // Drive and clamp at match loader here - for 2nd pin

    cascade_left.move_relative(310, 600); // Lift up cascade slightly
    cascade_right.move_relative(310, 600);

    pros::delay(250);
    /* LITTLE BREAK FOR ME */

    drivePID(-36, 1, 2500); // Go Back a little to set up for next part

    turnPID(120, 1, 1500); // Turns to goal

    cascade_left.move_relative(2020, 600); // Lift up cascade to score
    cascade_right.move_relative(2020, 600);

    drivePID(42, 1, 2000);
    turnPID(90, 1, 1000); //Turn to mid goal
    turnToPin(1, 800, 800, 1); // Should be turn to goal technically

    driveAmount(35, 250, 1500); // Goes into goal

    cascade_left.move_relative(-2020, 600); // Put down cascade to score
    cascade_right.move_relative(-2020, 600);

    pros::delay(800); 
    clamp_piston.set_value(true);

    drivePID(-7, 1, 600);
    turnPID(143, 1, 1000); // Turn to wall to slam
    drivePID(-100, 0.8, 2500);

    drivePID(7.5, 1, 1000);
    turnPID(0, 1, 1000); // Turn to the goal

    cascade_left.move_relative(-420, 600);
    cascade_right.move_relative(-420, 600);
    driveAndClampPID(62, 100, 20, 0.7, 2050); // Drive and clamp at match loader here - for 3rd pin

    pros::delay(250);

    cascade_left.move_relative(420, 600); // Lift up cascade
    cascade_right.move_relative(420, 600);
    /*LITTLE BREAK FOR ME - PIN 4! */

    drivePID(-36, 1, 2500); // Go Back a little to set up for next part

    cascade_left.move_relative(2520, 600); // Lift up cascade to score
    cascade_right.move_relative(2520, 600);

    turnPID(120, 1, 1500); // Turns to goal

   

    drivePID(44, 1, 2200);
    turnToPin(1, 800, 800, 1); // Should be turn to goal technically
    turnPID(90, 1, 800); //Turn to midgoal again

    driveAmount(35, 300, 1500); 

    cascade_left.move_relative(-2520, 600); // Put down cascade to score
    cascade_right.move_relative(-2520, 600);

    pros::delay(800);
    clamp_piston.set_value(true);

    drivePID(-7, 1, 600);
    turnPID(123, 1, 800); // Turn to wall to slam
    drivePID(-100, 0.8, 2000);

    /* ANOTHER BREAK FOR THE 2 STACK ON ALLIANCE GOAL */
    drivePID(7.5, 1, 800);
    turnPID(2, 1, 800); // Turn to the goal

    cascade_left.move_relative(-420, 600);
    cascade_right.move_relative(-420, 600);
    driveAndClampPID(62, 100, 20, 0.6, 2050); // Drive and clamp at match loader here - for pin on alliance

    cascade_left.move_relative(1000, 600); //Lift cascades slightly
    cascade_right.move_relative(1000, 600);

    drivePID(-14, 1, 800); // Back up, clear two pins
    pros::delay(100);
    // chassis.turnToHeading(90, 1000); //
    turnPID(90, 1, 800); // Turn towards goal
    driveAndSlowPID(33.5, 250, 1.5, 1100);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    drivePID(6, 1, 400);
    pros::delay(800);
    clamp_piston.set_value(true); // PLOP!
}