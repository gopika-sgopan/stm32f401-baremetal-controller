
#include <stdint.h>
#include "gpio.h"
#include "rcc.h"

#define LED_PIN (13)
#define LED_ON_LEVEL (0)
#define LED_OFF_LEVEL (1)

void delay(volatile uint32_t count){
	while(count) count--;
}


int main(void)
{
	RCC->AHB1ENR |= RCC_AHB1ENR_GPIOCEN;
	gpio_set_mode(GPIOC,LED_PIN,GPIO_MODE_OUTPUT);

	for(;;){
		gpio_write(GPIOC,LED_PIN,LED_ON_LEVEL);
		delay(500000);
		gpio_write(GPIOC,LED_PIN,LED_OFF_LEVEL);
		delay(500000);
	}

}
