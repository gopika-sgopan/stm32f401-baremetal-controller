#include "gpio.h"

void gpio_set_mode(GPIO_TypeDef *port, uint32_t pin, uint32_t mode){
	port->MODER &= ~(3U << (GPIO_2BIT_Pos(pin)));
	port->MODER |= (mode << (GPIO_2BIT_Pos(pin)));
}

void gpio_write(GPIO_TypeDef *port, uint32_t pin, uint32_t value){
	if (value != 0) (port->BSRR = (1U << pin));
	else port->BSRR = (1U << ((pin)+16));
}
void gpio_toggle(GPIO_TypeDef *port, uint32_t pin){
	port->ODR ^= (1U << pin);
}
