#ifndef RCC_H_
#define RCC_H_

#include <stdint.h>
#define RCC_BASE 0x40023800UL

typedef struct{
	volatile uint32_t CR;
	volatile uint32_t PLLCFGR;
	volatile uint32_t CFGR;
	volatile uint32_t CIR;
	volatile uint32_t AHB1RSTR;
	volatile uint32_t AHB2RSTR;
	uint32_t RESERVED0[2];
	volatile uint32_t APB1RSTR;
	volatile uint32_t APB2RSTR;
	uint32_t RESERVED1[2];
	volatile uint32_t AHB1ENR;
}RCC_TypeDef;

#define RCC ((RCC_TypeDef *)RCC_BASE)
#define RCC_AHB1ENR_GPIOCEN (1U << 2)
#endif
