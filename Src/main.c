
#include <stdint.h>
#include "gpio.h"
#include "rcc.h"

#define LED_PIN (13)
#define LED_ON (GPIOC->BSRR = (1U<<(LED_PIN + 16)))
#define LED_OFF (GPIOC->BSRR = (1U <<LED_PIN))
#define LED_MODER_Pos (GPIO_2BIT_Pos(LED_PIN))
#define LED_MODER_Msk (3U << (LED_MODER_Pos))
#define LED_MODER_Output (1U << (LED_MODER_Pos))

void delay(volatile uint32_t count){
	while(count) count--;
}


int main(void)
{
	RCC->AHB1ENR |= RCC_AHB1ENR_GPIOCEN;
	GPIOC->MODER &= ~(LED_MODER_Msk);
	GPIOC->MODER |= (LED_MODER_Output);


    /* Loop forever */
	for(;;){
		LED_ON;
		delay(500000);
		LED_OFF;
		delay(500000);
	}
}
