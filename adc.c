/*
 * ADC
 * 3/24/2026
 * CW
 */

#include <stdint.h>
#include <inc/tm4c123gh6pm.h>
#include "adc.h"

void adc_init(void) {
    SYSCTL_RCGCADC_R |= 0x1; // enable adc clock
    SYSCTL_RCGCGPIO_R |= 0x2; // port b clock

    GPIO_PORTB_AFSEL_R |= 0x10; // alt functions pb4
    GPIO_PORTB_DEN_R &= ~0x10; // disable digital enable on bit 4
    GPIO_PORTB_AMSEL_R |= 0x10; // enable analog function on PB4

    ADC0_ACTSS_R &= ~0x8; // disable sample sequence during configuration
    ADC0_EMUX_R &= ~0xF000; // trigger
    ADC0_SSMUX3_R = 10; // select AIN10 /PB4
    ADC0_SSCTL3_R = 0x6; // single sample and set flag at end
    ADC0_ACTSS_R |= 0x8; // enable sample sequence
}

uint16_t adc_read(void) {
    ADC0_PSSI_R = 0x8; // conversion
    while((ADC0_RIS_R & 0x8) == 0); // waiting
    uint16_t result = ADC0_SSFIFO3_R;  // read
    ADC0_ISC_R = 0x8; // clear flag
    return result;
}

float adc_getDistance(void) {
    uint16_t adc = adc_read();

    if (adc <= 614) {
        return 9999;
    }

    return 19950.0 / (adc - 614);
}



