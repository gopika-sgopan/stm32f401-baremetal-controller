#ifndef GPIO_H_
#define GPIO_H_

#include <stdint.h>
#define GPIOC_BASE 0x40020800UL

typedef struct {
    volatile uint32_t MODER;
    volatile uint32_t OTYPER;
    volatile uint32_t OSPEEDR;
    volatile uint32_t PUPDR;
    volatile uint32_t IDR;
    volatile uint32_t ODR;
    volatile uint32_t BSRR;
    volatile uint32_t LCKR;
    volatile uint32_t AFRL;
    volatile uint32_t AFRH;
} GPIO_TypeDef;

#define GPIOC ((GPIO_TypeDef *)GPIOC_BASE)
#define GPIO_2BIT_Pos(PIN) ((PIN)*2)
#define GPIO_4BIT_Pos(PIN) ((PIN)*4)

#endif
