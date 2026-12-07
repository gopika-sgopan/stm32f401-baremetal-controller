
#include <stdint.h>
#include "gpio.h"
#include "rcc.h"

#define LED_ON (GPIOC->BSRR = (1U<<29))
#define LED_OFF (GPIOC->BSRR = (1u <<13))

void delay(volatile uint32_t count){
	while(count) count--;
}


int main(void)
{
	RCC->AHB1ENR |= (1U << 2);
	GPIOC->MODER &= ~(3U << 26);
	GPIOC->MODER |= (1U << 26);


    /* Loop forever */
	for(;;){
		LED_ON;
		delay(500000);
		LED_OFF;
		delay(500000);
	}
}
