/*
 * movement.c
 *
 *  Created on: Feb 3, 2026
 *      Author: jssober
 */

#include "cyBot_uart.h"

void sendString(char *str) {
    int i;
    int strLen = strlen(str);

    for (i = 0; i < strLen; i++){
        cyBot_sendByte(str[i]);
    }
}



