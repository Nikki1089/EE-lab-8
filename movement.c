/*
 * movement.c
 *
 *  Created on: Feb 3, 2026
 *      Author: jssober
 */

#include "open_interface.h"

double turn_left(oi_t *sensor_data, double degrees){
    // the following code could be put in function move_forward()
        double sum = degrees; // distance member in oi_t struct is type double
        oi_setWheels(50,-50); //move forward at full speed
        while (sum > 0) {
            oi_update(sensor_data);
            sum -= sensor_data -> angle; // use -> notation since pointer
        }
        oi_setWheels(0,0); //stop

        return sum;

}

double turn_right(oi_t *sensor_data, double degrees){
    // the following code could be put in function move_forward()
        double sum = 0; // distance member in oi_t struct is type double
        oi_setWheels(-50,50); //move forward at full speed
        while (sum < degrees) {
            oi_update(sensor_data);
            sum -= sensor_data -> angle; // use -> notation since pointer
        }
        oi_setWheels(0,0); //stop

        return sum;

}


double move_forward(oi_t *sensor_data, double distance_mm) {
    // the following code could be put in function move_forward()
    double sum = 0; // distance member in oi_t struct is type double

    oi_setWheels(50,50); //move forward at full speed
    while (sum < distance_mm) {
        oi_update(sensor_data);
        sum += sensor_data -> distance; // use -> notation since pointer
    }
    oi_setWheels(0,0); //stop

    return sum;
}

double move_forwardWithBump(oi_t *sensor_data, double distance_mm, char *sideHit) {
    // the following code could be put in function move_forward()
    double sum = 0; // distance member in oi_t struct is type double

    oi_update(sensor_data);
    oi_setWheels(50,50); //move forward at full speed
    while (sum < distance_mm && !(sensor_data -> bumpRight || sensor_data -> bumpLeft)) {
        oi_update(sensor_data);
        sum += sensor_data -> distance; // use -> notation since pointer
    }
    oi_setWheels(0,0); //stop

    // Checking if bump right or bump left was triggered
    if (sensor_data -> bumpRight) {
        *sideHit = 'R';
    } else if (sensor_data -> bumpLeft) {
        *sideHit = 'L';
    } else {
        *sideHit = 'N';
    }


    return sum;
}

double move_backwards(oi_t *sensor_data, double distance_mm) {
    // the following code could be put in function move_forward()
    double sum = distance_mm; // distance member in oi_t struct is type double

    oi_setWheels(-50,-50); //move forward at full speed
    while (sum > 0) {
        oi_update(sensor_data);
        sum += sensor_data -> distance; // use -> notation since pointer
    }
    oi_setWheels(0,0); //stop

    return sum;
}



