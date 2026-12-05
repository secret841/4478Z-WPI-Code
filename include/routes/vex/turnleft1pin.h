#include "main.h"
#include "motors.h"
#include "api.h"
#include "functions.h"
#include "lemlib/api.hpp"

#pragma once

void turnleft1pin()
{
    // Prototype code
    // DO LATER

    // Ram

    cascade_left.move_relative(200, 600);
    cascade_right.move_relative(200, 600);
    drivePID(7, 1, 300);
    drivePID(-20, 1.1, 350);
    drivePID(7, 1.5, 300);
    drivePID(-22, 1.1, 400);
    drivePID(16.8, 1, 700);

    clamp_piston.set_value(true); // Clamp pin
    pros::delay(80);

    cascade_left.move_relative(550, 600);
    cascade_right.move_relative(550, 600);

    turnPID(-93, 1, 950); // Turn Left

    drivePID(21, 1, 900); // Go to goal

    cascade_left.move_relative(-750, 600);
    cascade_right.move_relative(-750, 600);

    drivePID(4, 1, 250);
    clamp_piston.set_value(false); // Plop!

    drivePID(-17, 1, 850); // Go backwards

   
}
