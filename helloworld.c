/// Simple 'Hello, world' program
/**
 * This program prints "Hello, world" to the LCD screen
 * @author Chad Nelson
 * @date 06/26/2012
 *
 * updated: phjones 9/3/2019
 * hi there
 * Description: Added timer_init call, and including Timer.h


#include "Timer.h"
#include "lcd.h"


int main (void) {

	timer_init(); // Initialize Timer, needed before any LCD screen functions can be called 
	              // and enables time functions (e.g. timer_waitMillis)

	lcd_init();   // Initialize the LCD screen.  This also clears the screen. 

	// Message output
	char OUTPUT_MESSAGE[] = "Microcontrollers are lots of fun!";

	// Modified string for output
	char MESSAGE[21] = "";

	int i;
	int p;

	for (int i = -20; i < strlen(OUTPUT_MESSAGE) + 20; i++) {

	    // Builds the line
	    for (int p = 0; p < 20; p++) {
	        if (i + p > 0 && i + p < 20) {
	            MESSAGE[p] = OUTPUT_MESSAGE[i + p];
	        } else {
	            MESSAGE[p] = ' ';
	        }
	    }
	    MESSAGE[20] = '\0';

	    // Outputs the line
	    lcd_puts(MESSAGE);

	}



	// lcd_puts("Hello, world"); // Replace lcd_printf with lcd_puts
        // step through in debug mode and explain to TA how it works
    
	// NOTE: It is recommended that you use only lcd_init(), lcd_printf(), lcd_putc, and lcd_puts from lcd.h.
       // NOTE: For time functions, see Timer.h

	return 0;
}
*/
