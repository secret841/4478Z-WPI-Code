#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void threepinleft()
{
    // chassis.setPose(0, 0, 0);
    // Comment out all instances of clamping for now
    clamp_piston.set_value(false);

    cascade_left.move_relative(650, 600);
    cascade_right.move_relative(650, 600);

    drivePID(-14, 1, 850); // Back up, clear two pins
    //drivePID(6.2, 1.2, 350); // Get back in position
    pros::delay(100); 

    // chassis.turnToHeading(90, 1000); //
    turnPID(-90, 1, 800); // Turn towards goal
    driveAndSlowPID(22.5, 250, 1.3, 700);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    drivePID(11, 1, 250);
    // pros::delay(1000);
    clamp_piston.set_value(true); // PLOP!
    pros::delay(50);

    drivePID(-25.5, 1, 900); // Back out of goal

    pros::delay(50);
    turnPID(-1, 1, 950);

    driveAndClampPID(25.5, 100, 20, 1.5, 950); // Clamp at match loader here

    pros::delay(100);
    cascade_left.move_relative(320, 600); // Lift up cascade slightly
    cascade_right.move_relative(320, 600);

    drivePID(-13, 1, 850); // Back out of matchloader

    cascade_left.move_relative(1050, 600);
    cascade_right.move_relative(1050, 600);

    turnPID(-90, 1, 800);
    driveAndSlowPID(31, 350, 1, 950);

    cascade_left.move_relative(-1350, 600);
    cascade_right.move_relative(-1350, 600);

    turnPID(-90, 1, 150);
    drivePID(5, 1, 150);

    clamp_piston.set_value(true); // PLOP

    drivePID(-26, 1, 950); // Back out of goal again
    pros::delay(50);

    cascade_left.move_relative(-300, 600); // Put cascade down
    cascade_right.move_relative(-300, 600);
    turnPID(0, 1, 900);

    driveAndClampPID(25.5, 100, 20, 1.5, 800); // Clamp at match loader here

    pros::delay(100);

    cascade_left.move_relative(420, 600); // Lift up cascade slightly
    cascade_right.move_relative(420, 600);

    drivePID(-13.5, 1, 700); // Back out of matchloader

    cascade_left.move_relative(2150, 600); // Lift up cascade slightly
    cascade_right.move_relative(2150, 600);
    turnPID(-90, 1, 800); // Turn towards goal again

    // pros::delay(28000);
    driveAndSlowPID(32, 450, 1.8, 800);

    cascade_left.move_relative(-2150, 600);
    cascade_right.move_relative(-2150, 600);

    current_cascadePos = cascade_left.get_position(); // Tracks cascade position to get rid of error

    drivePID(8, 1, 250);

    current_cascadePos = cascade_left.get_position();
    pros::delay(200);
    clamp_piston.set_value(true); // PLOP

    pros::delay(300);

    cascade_left.move_relative(-1250, 520);
    cascade_right.move_relative(-1250, 520);

   
}