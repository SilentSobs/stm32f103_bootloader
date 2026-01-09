#ifndef STM32F103_REGS_H
#define STM32F103_REGS_H

#include <stdint.h>

/* RCC Register Structure */
typedef struct {
    uint32_t CR;
    uint32_t CFGR;
    uint32_t CIR;
    uint32_t APB2RSTR;
    uint32_t APB1RSTR;
    uint32_t AHBENR;
    uint32_t APB2ENR;
    uint32_t APB1ENR;
} RCC_TypeDef;

/* GPIO Register Structure */
typedef struct {
    uint32_t CRL;
    uint32_t CRH;
    uint32_t IDR;
    uint32_t ODR;
    uint32_t BSRR;
    uint32_t BRR;
    uint32_t LCKR;
} GPIO_TypeDef;

#define RCC_BASE    0x40021000
#define GPIOC_BASE  0x40011000

#define RCC   ((RCC_TypeDef *)RCC_BASE)
#define GPIOC ((GPIO_TypeDef *)GPIOC_BASE)

#endif
