
#include <stdint.h>
#include "gpio.h"

#define RCC_AHB1ENR (*(volatile uint32_t *)0x40023830)

void delay(volatile uint32_t count){
	while(count) count--;
}


int main(void)
{
	RCC_AHB1ENR |= (1U << 2);
	GPIOC->MODER &= ~(3U << 26);
	GPIOC->MODER |= (1U << 26);


    /* Loop forever */
	for(;;){
		GPIOC->ODR ^= (1U << 13);
		delay(500000);
	}
}
