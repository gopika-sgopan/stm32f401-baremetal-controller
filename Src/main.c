
#include <stdint.h>

#define RCC_AHB1ENR (*(volatile uint32_t *)0x40023830)
#define GPIOC_MODER (*(volatile uint32_t *)0x40020800)
#define GPIOC_ODR (*(volatile uint32_t *)0x40020814)

void delay(volatile uint32_t count){
	while(count) count--;
}


int main(void)
{
	RCC_AHB1ENR |= (1U << 2);
	GPIOC_MODER &= ~(3U << 26);
	GPIOC_MODER |= (1U << 26);


    /* Loop forever */
	for(;;){
		GPIOC_ODR ^= (1U << 13);
		delay(500000);
	}
}
