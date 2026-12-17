#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void midstackskills()
{
    // Prototype code
    // DO LATER
    clamp_piston.set_value(false);
    pros::delay(100);

    cascade_left.move_relative(850, 600);
    cascade_right.move_relative(850, 600);

    drivePID(-22, 1.2, 750); // Back up, clear two pins
    drivePID(7, 1, 450);   // Get back in position

    // chassis.turnToHeading(90, 1000); //
    turnPID(90, 1, 1000); // Turn towards goal
    driveAndSlowPID(22.5, 250, 0.75, 1100);

    cascade_left.move_relative(-950, 600);
    cascade_right.move_relative(-950, 600);

    drivePID(6, 1, 400);
    pros::delay(400);
    clamp_piston.set_value(true); // PLOP!

    drivePID(-27.5, 1, 2250); // Back out of goal
    turnPID(0, 1, 1000);

    driveAndSlowPID(22.5, 250, 0.75, 1000); //Approach, then clamp
    pros::delay(500); 

    driveAndClampPID(22, 100, 20, 0.7, 650); // Clamp at match loader here
    cascade_left.move_relative(420, 600);     // Lift up cascade slightly
    cascade_right.move_relative(420, 600);
    pros::delay(150); 

    drivePID(-13.8, 1, 1000); // Back out of matchloader
    drivePID(-23.5, 1, 1500); //Go Back a little to set up for next part

    cascade_left.move_relative(1650, 600);
    cascade_right.move_relative(1650, 600);

    //Finagle
    turnPID(-90, 1, 1000); 
    drivePID(-35, 1, 2000); //Clear pins 

    //Potential go forward here

    turnPID(0, 1, 1000); 

    drivePID(-29, 1, 1500); 
    turnPID(90, 1, 1500); //Turn to mid goal

    drivePID(20, 0.9, 1500); //Drive to mid goal

    cascade_left.move_relative(-1550, 450);
    cascade_right.move_relative(-1550, 450); 

    drivePID(10, 0.7, 500); 

    pros::delay(1000); 
    clamp_piston.set_value(true);

    drivePID(-15, 1, 1200); //Drive out of mid
    turnPID(130, 1, 2000); 

    slamPIDDistance(-85, 200, 1, 3000); //Slam into wall

    cascade_left.move_relative(-450, 600);
    cascade_right.move_relative(-450, 600); 
    pros::delay(300); 
    drivePID(8, 1, 1000); //Get out of wall
    turnPID(0, 1, 1000); 

    driveAndClampPID(65, 100, 20, 0.7, 3050); // Clamp at match loader here

    cascade_left.move_relative(350, 600);
    cascade_right.move_relative(350, 600);

    pros::delay(500); 

    drivePID(-25, 1, 1500); //Back out of matchloader

    turnPID(122, 1, 1500); //Turn to mid goal

    cascade_left.move_relative(1950, 600);
    cascade_right.move_relative(1950, 600);
    drivePID(75, 0.8, 3500);

    cascade_left.move_relative(-1950, 450);
    cascade_right.move_relative(-1950, 450);

    drivePID(8, 1, 800); //Push into goal while scoring
    clamp_piston.set_value(true); //Clamp off

    drivePID(-15, 1, 1000); //Back up
    turnPID(140, 1, 1500); //Turn
    slamPIDDistance(-85, 200, 1, 3000); // Slam into wall

    cascade_left.move_relative(-650, 600); 
    cascade_right.move_relative(-650, 600);

    pros::delay(200); 
    drivePID(5, 1, 500); //Get out of wall

    turnPID(0, 1, 1000);

    driveAndSlowPID(32.5, 250, 0.75, 1000); // Approach, then clamp
    pros::delay(600);

    driveAndClampPID(65, 100, 20, 0.9, 3050); // Clamp at match loader here (For 3rd one on goal)

    cascade_left.move_relative(250, 600);
    cascade_right.move_relative(250, 600);

    pros::delay(500); 

    drivePID(-25, 1, 1500); // Back out of matchloader
    turnPID(120, 1, 1500);

    cascade_left.move_relative(2950, 600);
    cascade_right.move_relative(2950, 600);
    drivePID(75, 0.9, 3500);

    
    cascade_left.move_relative(-2550, 450);
    cascade_right.move_relative(-2550, 450);

    drivePID(5, 1, 1000);

    clamp_piston.set_value(true); //Clamp off

    drivePID(-15, 1, 1000); 
}