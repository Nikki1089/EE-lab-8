/*
 * Author: Collin Willems
 * Collaborators: None
 * AI Tools Used: ChatGPT (used to help reorganize my lab 3 code)
 * Lab: CPRE 288 Lab 7 Object Detection and Localization
 *
 * This code fragment is based on my Lab 3 scan code and is intended for
 * Lab 7 object detection. It scans from 0 to 180 degrees, stores sonar
 * distances, and identifies object regions based on a distance threshold.
 */
 
#include "open_interface.h"
#include "cyBot_Scan.h"
#include "Timer.h"
#include "lcd.h"
#include "uart.h"
#include <math.h>
#include "movement.h"
#include "adc.h"

int main(void) {

    oi_t *sensor_data = oi_alloc();
    oi_init(sensor_data); 

    timer_init(); 
    uart_init();
    lcd_init(); 
    cyBOT_init_Scan(0b0111);

    cyBOT_Scan_t scan;                    // Holds data from one scan position

    oi_setWheels(0,0);

    adc_init();

    char msg[20];

    int i;

    float adcAverage;
    float distanceAverage;

    while (1 == 1) {

        adcAverage = 0;
        distanceAverage = 0;
        for (i = 0; i < 1000; i++) {
            adcAverage += adc_read() / 1000.0;
            distanceAverage += adc_getDistance() / 1000.0;
            timer_waitMillis(1);
        }

        sprintf(msg, "%d\n%.1f", (int) adcAverage, distanceAverage);
        lcd_printf(msg);

        timer_waitMillis(1000);
    }


	return 0;
}
