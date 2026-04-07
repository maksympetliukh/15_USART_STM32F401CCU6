/*
 * stm32f401xx.h
 *
 *  Created on: Apr 7, 2026
 *      Author: maksym
 */

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef STM32F401XX_H_
#define STM32F401XX_H_

#define  __weak __attribute__((weak))

/*
 * Base addresses of FLASH and SRAM memories
 * RM0368 section 2.3 - STM32F401xB/C: 64KB SRAM, STM32F401xD/E: 96KB SRAM
 */
#define FLASH_BASE 0x08000000UL /*up to 512 KB Flash*/
#define SRAM_BASE  0x20000000UL /*64KB (xB/C) or 96KB (xD/E) SRAM*/
#define ROM_BASE   FLASH_BASE   /*Alias*/

/*
 * ARM Cortex-M4 processor NVIC ISERx register addresses
 */
#define NVIC_ISER0 ((volatile uint32_t*)0xE000E100)
#define NVIC_ISER1 ((volatile uint32_t*)0xE000E104)
#define NVIC_ISER2 ((volatile uint32_t*)0xE000E108)
#define NVIC_ISER3 ((volatile uint32_t*)0xE000E10C)
#define NVIC_ISER4 ((volatile uint32_t*)0xE000E110)
#define NVIC_ISER5 ((volatile uint32_t*)0xE000E114)
#define NVIC_ISER6 ((volatile uint32_t*)0xE000E118)
#define NVIC_ISER7 ((volatile uint32_t*)0xE000E11C)

/*
 * ARM Cortex-M4 processor NVIC ICERx register addresses
 */
#define NVIC_ICER0 ((volatile uint32_t*)0xE000E180)
#define NVIC_ICER1 ((volatile uint32_t*)0xE000E184)
#define NVIC_ICER2 ((volatile uint32_t*)0xE000E188)
#define NVIC_ICER3 ((volatile uint32_t*)0xE000E18C)
#define NVIC_ICER4 ((volatile uint32_t*)0xE000E190)
#define NVIC_ICER5 ((volatile uint32_t*)0xE000E194)
#define NVIC_ICER6 ((volatile uint32_t*)0xE000E198)
#define NVIC_ICER7 ((volatile uint32_t*)0xE000E19C)

/*
 * ARM Cortex-M4 processor NVIC ISPR register addresses
 */
#define NVIC_ISPR0 ((volatile uint32_t*)0xE000E200)
#define NVIC_ISPR1 ((volatile uint32_t*)0xE000E204)
#define NVIC_ISPR2 ((volatile uint32_t*)0xE000E208)
#define NVIC_ISPR3 ((volatile uint32_t*)0xE000E20C)
#define NVIC_ISPR4 ((volatile uint32_t*)0xE000E210)
#define NVIC_ISPR5 ((volatile uint32_t*)0xE000E214)
#define NVIC_ISPR6 ((volatile uint32_t*)0xE000E218)
#define NVIC_ISPR7 ((volatile uint32_t*)0xE000E21C)

/*
 * ARM Cortex-M4 processor NVIC ICPR register addresses
 */
#define NVIC_ICPR0 ((volatile uint32_t*)0xE000E280)
#define NVIC_ICPR1 ((volatile uint32_t*)0xE000E284)
#define NVIC_ICPR2 ((volatile uint32_t*)0xE000E288)
#define NVIC_ICPR3 ((volatile uint32_t*)0xE000E28C)
#define NVIC_ICPR4 ((volatile uint32_t*)0xE000E290)
#define NVIC_ICPR5 ((volatile uint32_t*)0xE000E294)
#define NVIC_ICPR6 ((volatile uint32_t*)0xE000E298)
#define NVIC_ICPR7 ((volatile uint32_t*)0xE000E29C)

/*
 * ARM Cortex-M4 processor NVIC IABR register addresses
 */
#define NVIC_IABR0 ((volatile uint32_t*)0xE000E300)
#define NVIC_IABR1 ((volatile uint32_t*)0xE000E304)
#define NVIC_IABR2 ((volatile uint32_t*)0xE000E308)
#define NVIC_IABR3 ((volatile uint32_t*)0xE000E30C)
#define NVIC_IABR4 ((volatile uint32_t*)0xE000E310)
#define NVIC_IABR5 ((volatile uint32_t*)0xE000E314)
#define NVIC_IABR6 ((volatile uint32_t*)0xE000E318)
#define NVIC_IABR7 ((volatile uint32_t*)0xE000E31C)

/*
 * ARM Cortex-M4 processor NVIC IPR register addresses
 */
#define NVIC_IPR0   ((volatile uint32_t*)0xE000E400)
#define NVIC_IPR1   ((volatile uint32_t*)0xE000E404)
#define NVIC_IPR2   ((volatile uint32_t*)0xE000E408)
#define NVIC_IPR3   ((volatile uint32_t*)0xE000E40C)
#define NVIC_IPR4   ((volatile uint32_t*)0xE000E410)
#define NVIC_IPR5   ((volatile uint32_t*)0xE000E414)
#define NVIC_IPR6   ((volatile uint32_t*)0xE000E418)
#define NVIC_IPR7   ((volatile uint32_t*)0xE000E41C)
#define NVIC_IPR8   ((volatile uint32_t*)0xE000E420)
#define NVIC_IPR9   ((volatile uint32_t*)0xE000E424)
#define NVIC_IPR10  ((volatile uint32_t*)0xE000E428)
#define NVIC_IPR11  ((volatile uint32_t*)0xE000E42C)
#define NVIC_IPR12  ((volatile uint32_t*)0xE000E430)
#define NVIC_IPR13  ((volatile uint32_t*)0xE000E434)
#define NVIC_IPR14  ((volatile uint32_t*)0xE000E438)
#define NVIC_IPR15  ((volatile uint32_t*)0xE000E43C)
#define NVIC_IPR16  ((volatile uint32_t*)0xE000E440)
#define NVIC_IPR17  ((volatile uint32_t*)0xE000E444)
#define NVIC_IPR18  ((volatile uint32_t*)0xE000E448)
#define NVIC_IPR19  ((volatile uint32_t*)0xE000E44C)
#define NVIC_IPR20  ((volatile uint32_t*)0xE000E450)
#define NVIC_IPR21  ((volatile uint32_t*)0xE000E454)
#define NVIC_IPR22  ((volatile uint32_t*)0xE000E458)
#define NVIC_IPR23  ((volatile uint32_t*)0xE000E45C)
#define NVIC_IPR24  ((volatile uint32_t*)0xE000E460)
#define NVIC_IPR25  ((volatile uint32_t*)0xE000E464)
#define NVIC_IPR26  ((volatile uint32_t*)0xE000E468)
#define NVIC_IPR27  ((volatile uint32_t*)0xE000E46C)
#define NVIC_IPR28  ((volatile uint32_t*)0xE000E470)
#define NVIC_IPR29  ((volatile uint32_t*)0xE000E474)
#define NVIC_IPR30  ((volatile uint32_t*)0xE000E478)
#define NVIC_IPR31  ((volatile uint32_t*)0xE000E47C)
#define NVIC_IPR32  ((volatile uint32_t*)0xE000E480)
#define NVIC_IPR33  ((volatile uint32_t*)0xE000E484)
#define NVIC_IPR34  ((volatile uint32_t*)0xE000E488)
#define NVIC_IPR35  ((volatile uint32_t*)0xE000E48C)
#define NVIC_IPR36  ((volatile uint32_t*)0xE000E490)
#define NVIC_IPR37  ((volatile uint32_t*)0xE000E494)
#define NVIC_IPR38  ((volatile uint32_t*)0xE000E498)
#define NVIC_IPR39  ((volatile uint32_t*)0xE000E49C)
#define NVIC_IPR40  ((volatile uint32_t*)0xE000E4A0)
#define NVIC_IPR41  ((volatile uint32_t*)0xE000E4A4)
#define NVIC_IPR42  ((volatile uint32_t*)0xE000E4A8)
#define NVIC_IPR43  ((volatile uint32_t*)0xE000E4AC)
#define NVIC_IPR44  ((volatile uint32_t*)0xE000E4B0)
#define NVIC_IPR45  ((volatile uint32_t*)0xE000E4B4)
#define NVIC_IPR46  ((volatile uint32_t*)0xE000E4B8)
#define NVIC_IPR47  ((volatile uint32_t*)0xE000E4BC)
#define NVIC_IPR48  ((volatile uint32_t*)0xE000E4C0)
#define NVIC_IPR49  ((volatile uint32_t*)0xE000E4C4)
#define NVIC_IPR50  ((volatile uint32_t*)0xE000E4C8)
#define NVIC_IPR51  ((volatile uint32_t*)0xE000E4CC)
#define NVIC_IPR52  ((volatile uint32_t*)0xE000E4D0)
#define NVIC_IPR53  ((volatile uint32_t*)0xE000E4D4)
#define NVIC_IPR54  ((volatile uint32_t*)0xE000E4D8)
#define NVIC_IPR55  ((volatile uint32_t*)0xE000E4DC)
#define NVIC_IPR56  ((volatile uint32_t*)0xE000E4E0)
#define NVIC_IPR57  ((volatile uint32_t*)0xE000E4E4)
#define NVIC_IPR58  ((volatile uint32_t*)0xE000E4E8)
#define NVIC_IPR59  ((volatile uint32_t*)0xE000E4EC)

/*
 * SPI IRQ Numbers (RM0368 Table 38)
 */
#define IRQ_NO_SPI1   35
#define IRQ_NO_SPI2   36
#define IRQ_NO_SPI3   51
/* NOTE: SPI4 is NOT present on STM32F401xB/C (UFQFPN48 package).
 * SPI4 is available only on STM32F401xD/E (LQFP64/100, UFBGA100 packages). */

/*
 * I2C IRQ Numbers (RM0368 Table 38)
 */
#define IRQ_NO_I2C1_EV   31
#define IRQ_NO_I2C1_ER   32
#define IRQ_NO_I2C2_EV   33
#define IRQ_NO_I2C2_ER   34
#define IRQ_NO_I2C3_EV   72
#define IRQ_NO_I2C3_ER   73

/*
 * USART IRQ Numbers (RM0368 Table 38)
 * NOTE: STM32F401 has only USART1, USART2, USART6.
 * USART3, UART4, UART5 are NOT present on this device.
 */
#define IRQ_NO_USART1    37
#define IRQ_NO_USART2    38
#define IRQ_NO_USART6    71

/*
 * ARM Cortex-M4 processor STIR register address
 */
#define NVIC_STIR   ((volatile uint32_t*)0xE000EF00)

/*
 * ARM Cortex-M4 number of implemented priority bits
 */
#define PRIOR_BITS_IMPLEMENTED 4

/*
 * AHBx and APBx bus peripheral base addresses
 * RM0368 section 2.3 Memory map
 */
#define PERIPH_BASE     0x40000000UL
#define APB1PERIPH_BASE PERIPH_BASE           /*APB1 base: 0x40000000*/
#define APB2PERIPH_BASE 0x40010000UL          /*APB2 base: 0x40010000*/
#define AHB1PERIPH_BASE 0x40020000UL          /*AHB1 base: 0x40020000*/
#define AHB2PERIPH_BASE 0x50000000UL          /*AHB2 base: 0x50000000*/
#define RCC_BASE        0x40023800UL          /*RCC*/

/*
 * AHB1 peripherals
 * RM0368 Table 1 - Memory map
 * NOTE: STM32F401 has GPIO A-E and H only.
 * GPIOF, GPIOG, GPIOI are NOT present.
 */
#define GPIOA_BASE 0x40020000UL
#define GPIOB_BASE 0x40020400UL
#define GPIOC_BASE 0x40020800UL
#define GPIOD_BASE 0x40020C00UL
#define GPIOE_BASE 0x40021000UL
#define GPIOH_BASE 0x40021C00UL  /*GPIOF, GPIOG absent; GPIOH at 0x40021C00*/

/*
 * APB1 peripherals (RM0368 Table 1)
 */
#define I2C1_BASE   0x40005400UL
#define I2C2_BASE   0x40005800UL
#define I2C3_BASE   0x40005C00UL
#define SPI2_BASE   0x40003800UL
#define SPI3_BASE   0x40003C00UL
#define USART2_BASE 0x40004400UL
/* NOTE: USART3, UART4, UART5 are NOT present on STM32F401 */

/*
 * APB2 peripherals (RM0368 Table 1)
 * NOTE: SPI4 is only on xD/E variants (LQFP64/100)
 */
#define SPI1_BASE    0x40013000UL
#define USART1_BASE  0x40011000UL
#define USART6_BASE  0x40011400UL
#define EXTI_BASE    0x40013C00UL
#define SYSCFG_BASE  0x40013800UL
#define SPI4_BASE    0x40013400UL  /*xD/E only - absent on CCU6 (UFQFPN48)*/

/*
 * Peripheral register structure for GPIO
 * RM0368 section 8.4
 */
typedef struct{
	uint32_t volatile MODER;   /*GPIO port mode register                        offset: 0x00*/
	uint32_t volatile OTYPER;  /*GPIO port output type register                 offset: 0x04*/
	uint32_t volatile OSPEEDR; /*GPIO port output speed register                offset: 0x08*/
	uint32_t volatile PUPDR;   /*GPIO port pull-up/pull-down register           offset: 0x0C*/
	uint32_t volatile IDR;     /*GPIO port input data register                  offset: 0x10*/
	uint32_t volatile ODR;     /*GPIO port output data register                 offset: 0x14*/
	uint32_t volatile BSRR;    /*GPIO port bit set/reset register               offset: 0x18*/
	uint32_t volatile LCKR;    /*GPIO port configuration lock register          offset: 0x1C*/
	uint32_t volatile AFRL;    /*GPIO port alternative function low register    offset: 0x20*/
	uint32_t volatile AFRH;    /*GPIO port alternative function high register   offset: 0x24*/
}GPIO_REG_t;

/*
 * Peripheral definitions for GPIO
 */
#define GPIOA ((GPIO_REG_t*)GPIOA_BASE)
#define GPIOB ((GPIO_REG_t*)GPIOB_BASE)
#define GPIOC ((GPIO_REG_t*)GPIOC_BASE)
#define GPIOD ((GPIO_REG_t*)GPIOD_BASE)
#define GPIOE ((GPIO_REG_t*)GPIOE_BASE)
#define GPIOH ((GPIO_REG_t*)GPIOH_BASE)

/*
 * RCC register structure
 * RM0368 section 6.3
 * NOTE: No AHB3RSTR/AHB3ENR/AHB3LPENR (no AHB3 bus on F401).
 *       RCC_DCKCFGR added (dedicated clocks config register).
 */
typedef struct{
	uint32_t volatile CR;            /*Clock control register                                     offset:0x00*/
	uint32_t volatile PLLCFGR;       /*PLL configuration register                                 offset:0x04*/
	uint32_t volatile CFGR;          /*Clock configuration register                               offset:0x08*/
	uint32_t volatile CIR;           /*Clock interrupt register                                   offset:0x0C*/
	uint32_t volatile AHB1RSTR;      /*AHB1 peripheral reset register                             offset:0x10*/
	uint32_t volatile AHB2RSTR;      /*AHB2 peripheral reset register                             offset:0x14*/
	uint32_t RESERVED0;              /*Reserved (no AHB3 on F401)                                 offset:0x18*/
	uint32_t RESERVED1;              /*Reserved                                                   offset:0x1C*/
	uint32_t volatile APB1RSTR;      /*APB1 peripheral reset register                             offset:0x20*/
	uint32_t volatile APB2RSTR;      /*APB2 peripheral reset register                             offset:0x24*/
	uint32_t RESERVED2;              /*Reserved                                                   offset:0x28*/
	uint32_t RESERVED3;              /*Reserved                                                   offset:0x2C*/
	uint32_t volatile AHB1ENR;       /*AHB1 peripheral clock enable register                      offset:0x30*/
	uint32_t volatile AHB2ENR;       /*AHB2 peripheral clock enable register                      offset:0x34*/
	uint32_t RESERVED4;              /*Reserved (no AHB3 on F401)                                 offset:0x38*/
	uint32_t RESERVED5;              /*Reserved                                                   offset:0x3C*/
	uint32_t volatile APB1ENR;       /*APB1 peripheral clock enable register                      offset:0x40*/
	uint32_t volatile APB2ENR;       /*APB2 peripheral clock enable register                      offset:0x44*/
	uint32_t RESERVED6;              /*Reserved                                                   offset:0x48*/
	uint32_t RESERVED7;              /*Reserved                                                   offset:0x4C*/
	uint32_t volatile AHB1LPENR;     /*AHB1 clock enable in low-power mode register               offset:0x50*/
	uint32_t volatile AHB2LPENR;     /*AHB2 clock enable in low-power mode register               offset:0x54*/
	uint32_t RESERVED8;              /*Reserved (no AHB3 on F401)                                 offset:0x58*/
	uint32_t RESERVED9;              /*Reserved                                                   offset:0x5C*/
	uint32_t volatile APB1LPENR;     /*APB1 clock enable in low-power mode register               offset:0x60*/
	uint32_t volatile APB2LPENR;     /*APB2 clock enable in low-power mode register               offset:0x64*/
	uint32_t RESERVED10;             /*Reserved                                                   offset:0x68*/
	uint32_t RESERVED11;             /*Reserved                                                   offset:0x6C*/
	uint32_t volatile BDCR;          /*Backup domain control register                             offset:0x70*/
	uint32_t volatile CSR;           /*Clock control & status register                            offset:0x74*/
	uint32_t RESERVED12;             /*Reserved                                                   offset:0x78*/
	uint32_t RESERVED13;             /*Reserved                                                   offset:0x7C*/
	uint32_t volatile SSCGR;         /*Spread spectrum clock generation register                  offset:0x80*/
	uint32_t volatile PLLI2SCFGR;    /*PLLI2S configuration register                              offset:0x84*/
	uint32_t RESERVED14;             /*Reserved                                                   offset:0x88*/
	uint32_t volatile DCKCFGR;       /*Dedicated clocks configuration register                    offset:0x8C*/
}RCC_REG_t;

#define RCC ((RCC_REG_t*)RCC_BASE)

/*
 * Macros to reset GPIOx peripherals
 * RM0368 section 6.3.5 RCC_AHB1RSTR
 * Bits: GPIOA=0, GPIOB=1, GPIOC=2, GPIOD=3, GPIOE=4, GPIOH=7
 */
#define GPIOA_REG_RESET() do{(RCC->AHB1RSTR |= (1 << 0)); (RCC->AHB1RSTR &= ~(1 << 0));}while(0)
#define GPIOB_REG_RESET() do{(RCC->AHB1RSTR |= (1 << 1)); (RCC->AHB1RSTR &= ~(1 << 1));}while(0)
#define GPIOC_REG_RESET() do{(RCC->AHB1RSTR |= (1 << 2)); (RCC->AHB1RSTR &= ~(1 << 2));}while(0)
#define GPIOD_REG_RESET() do{(RCC->AHB1RSTR |= (1 << 3)); (RCC->AHB1RSTR &= ~(1 << 3));}while(0)
#define GPIOE_REG_RESET() do{(RCC->AHB1RSTR |= (1 << 4)); (RCC->AHB1RSTR &= ~(1 << 4));}while(0)
#define GPIOH_REG_RESET() do{(RCC->AHB1RSTR |= (1 << 7)); (RCC->AHB1RSTR &= ~(1 << 7));}while(0)

/*
 * This macro returns GPIO port code for given GPIO base address
 */
#define GPIO_BASE_TO_CODE(x) ((x) == GPIOA) ? 0 :\
		                     ((x) == GPIOB) ? 1 :\
		                     ((x) == GPIOC) ? 2 :\
		                     ((x) == GPIOD) ? 3 :\
		                     ((x) == GPIOE) ? 4 :\
		                     ((x) == GPIOH) ? 7 :\
		                     0

/*
 * Clock enable macros for GPIOx peripherals
 * RM0368 section 6.3.9 RCC_AHB1ENR
 */
#define RCC_GPIOA_CLK_ENABLE()   ((RCC->AHB1ENR) |= (1 << 0))
#define RCC_GPIOB_CLK_ENABLE()   ((RCC->AHB1ENR) |= (1 << 1))
#define RCC_GPIOC_CLK_ENABLE()   ((RCC->AHB1ENR) |= (1 << 2))
#define RCC_GPIOD_CLK_ENABLE()   ((RCC->AHB1ENR) |= (1 << 3))
#define RCC_GPIOE_CLK_ENABLE()   ((RCC->AHB1ENR) |= (1 << 4))
#define RCC_GPIOH_CLK_ENABLE()   ((RCC->AHB1ENR) |= (1 << 7))

/*
 * Clock disable macros for GPIOx peripherals
 */
#define RCC_GPIOA_CLK_DISABLE()  ((RCC->AHB1ENR) &= ~(1 << 0))
#define RCC_GPIOB_CLK_DISABLE()  ((RCC->AHB1ENR) &= ~(1 << 1))
#define RCC_GPIOC_CLK_DISABLE()  ((RCC->AHB1ENR) &= ~(1 << 2))
#define RCC_GPIOD_CLK_DISABLE()  ((RCC->AHB1ENR) &= ~(1 << 3))
#define RCC_GPIOE_CLK_DISABLE()  ((RCC->AHB1ENR) &= ~(1 << 4))
#define RCC_GPIOH_CLK_DISABLE()  ((RCC->AHB1ENR) &= ~(1 << 7))

/*
 * Clock enable macros for I2Cx peripherals
 * RM0368 section 6.3.11 RCC_APB1ENR: I2C1=bit21, I2C2=bit22, I2C3=bit23
 */
#define RCC_I2C1_CLK_ENABLE()    ((RCC->APB1ENR) |= (1 << 21))
#define RCC_I2C2_CLK_ENABLE()    ((RCC->APB1ENR) |= (1 << 22))
#define RCC_I2C3_CLK_ENABLE()    ((RCC->APB1ENR) |= (1 << 23))

/*
 * Clock disable macros for I2Cx peripherals
 */
#define RCC_I2C1_CLK_DISABLE()   ((RCC->APB1ENR) &= ~(1 << 21))
#define RCC_I2C2_CLK_DISABLE()   ((RCC->APB1ENR) &= ~(1 << 22))
#define RCC_I2C3_CLK_DISABLE()   ((RCC->APB1ENR) &= ~(1 << 23))

/*
 * Clock enable macros for SPIx peripherals
 * RM0368 section 6.3.11/6.3.12
 * SPI1=APB2 bit12, SPI2=APB1 bit14, SPI3=APB1 bit15
 * SPI4=APB2 bit13 (xD/E only, absent on CCU6)
 */
#define RCC_SPI1_CLK_ENABLE()    ((RCC->APB2ENR) |= (1 << 12))
#define RCC_SPI2_CLK_ENABLE()    ((RCC->APB1ENR) |= (1 << 14))
#define RCC_SPI3_CLK_ENABLE()    ((RCC->APB1ENR) |= (1 << 15))
#define RCC_SPI4_CLK_ENABLE()    ((RCC->APB2ENR) |= (1 << 13))  /*xD/E only*/

/*
 * Clock disable macros for SPIx peripherals
 */
#define RCC_SPI1_CLK_DISABLE()   ((RCC->APB2ENR) &= ~(1 << 12))
#define RCC_SPI2_CLK_DISABLE()   ((RCC->APB1ENR) &= ~(1 << 14))
#define RCC_SPI3_CLK_DISABLE()   ((RCC->APB1ENR) &= ~(1 << 15))
#define RCC_SPI4_CLK_DISABLE()   ((RCC->APB2ENR) &= ~(1 << 13))  /*xD/E only*/

/*
 * Clock enable macros for USART/UARTx peripherals
 * RM0368 section 6.3.11/6.3.12
 * USART1=APB2 bit4, USART2=APB1 bit17, USART6=APB2 bit5
 * NOTE: USART3, UART4, UART5 are NOT present on STM32F401
 */
#define RCC_USART1_CLK_ENABLE()  ((RCC->APB2ENR) |= (1 << 4))
#define RCC_USART2_CLK_ENABLE()  ((RCC->APB1ENR) |= (1 << 17))
#define RCC_USART6_CLK_ENABLE()  ((RCC->APB2ENR) |= (1 << 5))

/*
 * Clock disable macros for USART/UARTx peripherals
 */
#define RCC_USART1_CLK_DISABLE() ((RCC->APB2ENR) &= ~(1 << 4))
#define RCC_USART2_CLK_DISABLE() ((RCC->APB1ENR) &= ~(1 << 17))
#define RCC_USART6_CLK_DISABLE() ((RCC->APB2ENR) &= ~(1 << 5))

/*
 * Clock enable macro for SYSCFG peripheral
 * RM0368 section 6.3.12: SYSCFG=APB2 bit14
 */
#define RCC_SYSCFG_CLK_ENABLE()  ((RCC->APB2ENR) |= (1 << 14))
#define RCC_SYSCFG_CLK_DISABLE() ((RCC->APB2ENR) &= ~(1 << 14))

/*
 * SYSCFG peripheral register structure
 * RM0368 section 7.2
 */
typedef struct{
	uint32_t volatile MEMRMP;    /*Memory remap register                           offset: 0x00*/
	uint32_t volatile PMC;       /*Peripheral mode configuration register          offset: 0x04*/
	uint32_t volatile EXTICR[4]; /*External interrupt configuration registers      offset: 0x08-0x14*/
	uint32_t RESERVED1;          /*Reserved                                        offset: 0x18*/
	uint32_t RESERVED2;          /*Reserved                                        offset: 0x1C*/
	uint32_t volatile CMPCR;     /*Compensation cell control register              offset: 0x20*/
}SYSCFG_REG_t;

#define SYSCFG  ((SYSCFG_REG_t*)SYSCFG_BASE)

/*
 * EXTI peripheral register structure
 * RM0368 section 10.3
 */
typedef struct{
	uint32_t volatile IMR;   /*Interrupt mask register                    offset: 0x00*/
	uint32_t volatile EMR;   /*Event mask register                        offset: 0x04*/
	uint32_t volatile RTSR;  /*Rising trigger selection register          offset: 0x08*/
	uint32_t volatile FTSR;  /*Falling trigger selection register         offset: 0x0C*/
	uint32_t volatile SWIER; /*Software interrupt event register          offset: 0x10*/
	uint32_t volatile PR;    /*Pending register                           offset: 0x14*/
}EXTI_REG_t;

#define EXTI ((EXTI_REG_t*)EXTI_BASE)

/*
 * EXTI IRQ numbers (RM0368 Table 38)
 */
#define IRQ_EXTI0       6
#define IRQ_EXTI1       7
#define IRQ_EXTI2       8
#define IRQ_EXTI3       9
#define IRQ_EXTI4       10
#define IRQ_EXTI5_9     23
#define IRQ_EXTI10_15   40

/*
 * ARM Cortex-M4 CPU Priority Register base address
 */
#define NVIC_IRQ_PRIOR_BASE ((volatile uint32_t*)0xE000E400)

/*
 * SPI peripheral register structure
 * RM0368 section 20 (identical to F407)
 */
typedef struct{
	uint32_t volatile CR1;     /*SPI Control Register 1                   offset: 0x00*/
	uint32_t volatile CR2;     /*SPI Control Register 2                   offset: 0x04*/
	uint32_t volatile SR;      /*SPI Status Register                      offset: 0x08*/
	uint32_t volatile DR;      /*SPI Data Register                        offset: 0x0C*/
	uint32_t volatile CRCPR;   /*SPI CRC polynomial Register              offset: 0x10*/
	uint32_t volatile RXCRCR;  /*SPI RX CRC Register                      offset: 0x14*/
	uint32_t volatile TXCRCR;  /*SPI TX CRC Register                      offset: 0x18*/
	uint32_t volatile I2SCFGR; /*SPI I2S Configuration Register           offset: 0x1C*/
	uint32_t volatile I2SPR;   /*SPI I2S Prescaler Register               offset: 0x20*/
}SPI_REG_t;

#define SPI1 ((SPI_REG_t*)SPI1_BASE)
#define SPI2 ((SPI_REG_t*)SPI2_BASE)
#define SPI3 ((SPI_REG_t*)SPI3_BASE)
#define SPI4 ((SPI_REG_t*)SPI4_BASE)  /*xD/E only*/

/*
 * Macros to reset SPIx peripherals
 */
#define SPI1_REG_RESET() do{(RCC->APB2RSTR |= (1 << 12)); (RCC->APB2RSTR &= ~(1 << 12));}while(0)
#define SPI2_REG_RESET() do{(RCC->APB1RSTR |= (1 << 14)); (RCC->APB1RSTR &= ~(1 << 14));}while(0)
#define SPI3_REG_RESET() do{(RCC->APB1RSTR |= (1 << 15)); (RCC->APB1RSTR &= ~(1 << 15));}while(0)
#define SPI4_REG_RESET() do{(RCC->APB2RSTR |= (1 << 13)); (RCC->APB2RSTR &= ~(1 << 13));}while(0)  /*xD/E only*/

/*
 * SPI CR1 bit position macros
 */
#define SPI_CR1_CPHA      0
#define SPI_CR1_CPOL      1
#define SPI_CR1_MSTR      2
#define SPI_CR1_BR        3
#define SPI_CR1_SPE       6
#define SPI_CR1_LSBF      7
#define SPI_CR1_SSI       8
#define SPI_CR1_SSM       9
#define SPI_CR1_RXONLY    10
#define SPI_CR1_DFF       11
#define SPI_CR1_CRCNEXT   12
#define SPI_CR1_CRCEN     13
#define SPI_CR1_BIDIOE    14
#define SPI_CR1_BIDIMODE  15

/*
 * SPI CR2 bit position macros
 */
#define SPI_CR2_RXDMAEN    0
#define SPI_CR2_TXDMAEN    1
#define SPI_CR2_SSOE       2
#define SPI_CR2_FRF        4
#define SPI_CR2_ERRIE      5
#define SPI_CR2_RXNEIE     6
#define SPI_CR2_TXEIE      7

/*
 * SPI SR bit position macros
 */
#define SPI_SR_RXNE      0
#define SPI_SR_TXE       1
#define SPI_SR_CHSIDE    2
#define SPI_SR_UDR       3
#define SPI_SR_CRCERR    4
#define SPI_SR_MODF      5
#define SPI_SR_OVR       6
#define SPI_SR_BSY       7
#define SPI_SR_FRE       8

/*
 * I2C peripheral register structure
 * RM0368 section 18.6 (identical to F407)
 */
typedef struct{
	uint32_t volatile CR1;   /*I2C Control Register 1                   offset: 0x00*/
	uint32_t volatile CR2;   /*I2C Control Register 2                   offset: 0x04*/
	uint32_t volatile OAR1;  /*I2C Own Address Register 1               offset: 0x08*/
	uint32_t volatile OAR2;  /*I2C Own Address Register 2               offset: 0x0C*/
	uint32_t volatile DR;    /*I2C Data Register                        offset: 0x10*/
	uint32_t volatile SR1;   /*I2C Status Register 1                    offset: 0x14*/
	uint32_t volatile SR2;   /*I2C Status Register 2                    offset: 0x18*/
	uint32_t volatile CCR;   /*I2C Clock Control Register               offset: 0x1C*/
	uint32_t volatile TRISE; /*I2C TRISE Register                       offset: 0x20*/
	uint32_t volatile FLTR;  /*I2C FLTR Register                        offset: 0x24*/
}I2C_REG_t;

#define I2C1 ((I2C_REG_t*)I2C1_BASE)
#define I2C2 ((I2C_REG_t*)I2C2_BASE)
#define I2C3 ((I2C_REG_t*)I2C3_BASE)

/*
 * Macros to reset I2Cx peripherals
 */
#define I2C1_REG_RESET() do{(RCC->APB1RSTR |= (1 << 21)); (RCC->APB1RSTR &= ~(1 << 21));}while(0)
#define I2C2_REG_RESET() do{(RCC->APB1RSTR |= (1 << 22)); (RCC->APB1RSTR &= ~(1 << 22));}while(0)
#define I2C3_REG_RESET() do{(RCC->APB1RSTR |= (1 << 23)); (RCC->APB1RSTR &= ~(1 << 23));}while(0)

/*
 * I2C CR1 bit position macros
 */
#define I2C_CR1_PE          0
#define I2C_CR1_SMBUS       1
#define I2C_CR1_SMBTYPE     3
#define I2C_CR1_ENARP       4
#define I2C_CR1_ENPEC       5
#define I2C_CR1_ENGC        6
#define I2C_CR1_NOSTRETCH   7
#define I2C_CR1_START       8
#define I2C_CR1_STOP        9
#define I2C_CR1_ACK         10
#define I2C_CR1_POS         11
#define I2C_CR1_PEC         12
#define I2C_CR1_ALERT       13
#define I2C_CR1_SWRST       15

/*
 * I2C CR2 bit position macros
 */
#define I2C_CR2_FREQ        0
#define I2C_CR2_ITERREN     8
#define I2C_CR2_ITEVTEN     9
#define I2C_CR2_ITBUFEN     10
#define I2C_CR2_DMAEN       11
#define I2C_CR2_LAST        12

/*
 * I2C OAR1 bit position macros
 */
#define I2C_OAR1_ADD0       0
#define I2C_OAR1_ADD1       1
#define I2C_OAR1_ADD8       8
#define I2C_OAR1_ADDMODE    15

/*
 * I2C OAR2 bit position macros
 */
#define I2C_OAR2_ENDUAL     0
#define I2C_OAR2_ADD2       1

/*
 * I2C SR1 bit position macros
 */
#define I2C_SR1_SB          0
#define I2C_SR1_ADDR        1
#define I2C_SR1_BTF         2
#define I2C_SR1_ADD10       3
#define I2C_SR1_STOPF       4
#define I2C_SR1_RXNE        6
#define I2C_SR1_TXE         7
#define I2C_SR1_BERR        8
#define I2C_SR1_ARLO        9
#define I2C_SR1_AF          10
#define I2C_SR1_OVR         11
#define I2C_SR1_PECERR      12
#define I2C_SR1_TIMEOUT     14
#define I2C_SR1_SMBALERT    15

/*
 * I2C SR2 bit position macros
 */
#define I2C_SR2_MSL         0
#define I2C_SR2_BUSY        1
#define I2C_SR2_TRA         2
#define I2C_SR2_GENCALL     4
#define I2C_SR2_SMBDEFAULT  5
#define I2C_SR2_SMBHOST     6
#define I2C_SR2_DUALF       7
#define I2C_SR2_PEC         8

/*
 * I2C CCR bit position macros
 */
#define I2C_CCR_CCR         0
#define I2C_CCR_DUTY        14
#define I2C_CCR_FS          15

/*
 * I2C TRISE bit position macros
 */
#define I2C_TRISE_TRISE     0

/*
 * I2C FLTR bit position macros
 */
#define I2C_FLTR_DNF        0
#define I2C_FLTR_ANOFF      4

/*
 * Generic macros
 */
#define HIGH            1
#define LOW             0
#define ENABLE          1
#define DISABLE         0
#define SET             1
#define RESET           0
#define PRESSED         0
#define RELEASED        1
#define FLAG_RESET      RESET
#define FLAG_SET        SET

/*
 * USART peripheral register structure
 * RM0368 section 19.6 (identical to F407)
 */
typedef struct{
	uint32_t volatile SR;    /*Status Register                          offset: 0x00*/
	uint32_t volatile DR;    /*Data Register                            offset: 0x04*/
	uint32_t volatile BRR;   /*Baud Rate Register                       offset: 0x08*/
	uint32_t volatile CR1;   /*Control Register 1                       offset: 0x0C*/
	uint32_t volatile CR2;   /*Control Register 2                       offset: 0x10*/
	uint32_t volatile CR3;   /*Control Register 3                       offset: 0x14*/
	uint32_t volatile GTPR;  /*Guard time and prescaler register        offset: 0x18*/
}USART_REG_t;

/*
 * USART peripheral definitions
 * NOTE: USART3, UART4, UART5 are NOT present on STM32F401
 */
#define USART1 ((USART_REG_t*)USART1_BASE)
#define USART2 ((USART_REG_t*)USART2_BASE)
#define USART6 ((USART_REG_t*)USART6_BASE)

/*
 * USART reset macros
 * RM0368: USART1=APB2RSTR bit4, USART2=APB1RSTR bit17, USART6=APB2RSTR bit5
 */
#define USART1_REG_RESET() do{(RCC->APB2RSTR |= (1 << 4));  (RCC->APB2RSTR &= ~(1 << 4)); }while(0)
#define USART2_REG_RESET() do{(RCC->APB1RSTR |= (1 << 17)); (RCC->APB1RSTR &= ~(1 << 17));}while(0)
#define USART6_REG_RESET() do{(RCC->APB2RSTR |= (1 << 5));  (RCC->APB2RSTR &= ~(1 << 5)); }while(0)

/*
 * USART SR bit position macros
 */
#define USART_SR_PE     0
#define USART_SR_FE     1
#define USART_SR_NE     2
#define USART_SR_ORE    3
#define USART_SR_IDLE   4
#define USART_SR_RXNE   5
#define USART_SR_TC     6
#define USART_SR_TXE    7
#define USART_SR_LBD    8
#define USART_SR_CTS    9

/*
 * USART DR bit position macros
 */
#define USART_DR_DR 0

/*
 * USART BRR bit position macros
 */
#define USART_BRR_DIV_FRACTION 0
#define USART_BRR_DIV_MANTISSA 4

/*
 * USART CR1 bit position macros
 */
#define USART_CR1_SBK     0
#define USART_CR1_RWU     1
#define USART_CR1_RE      2
#define USART_CR1_TE      3
#define USART_CR1_IDLEIE  4
#define USART_CR1_RXNEIE  5
#define USART_CR1_TCIE    6
#define USART_CR1_TXEIE   7
#define USART_CR1_PEIE    8
#define USART_CR1_PS      9
#define USART_CR1_PCE     10
#define USART_CR1_WAKE    11
#define USART_CR1_M       12
#define USART_CR1_UE      13
#define USART_CR1_OVER8   15

/*
 * USART CR2 bit position macros
 */
#define USART_CR2_ADD     0
#define USART_CR2_LBDL    5
#define USART_CR2_LBDIE   6
#define USART_CR2_LBCL    8
#define USART_CR2_CPHA    9
#define USART_CR2_CPOL    10
#define USART_CR2_CLKEN   11
#define USART_CR2_STOP    12
#define USART_CR2_LINEN   14

/*
 * USART CR3 bit position macros
 */
#define USART_CR3_EIE     0
#define USART_CR3_IREN    1
#define USART_CR3_IRLP    2
#define USART_CR3_HDSEL   3
#define USART_CR3_NACK    4
#define USART_CR3_SCEN    5
#define USART_CR3_DMAR    6
#define USART_CR3_DMAT    7
#define USART_CR3_RTSE    8
#define USART_CR3_CTSE    9
#define USART_CR3_CTSIE   10
#define USART_CR3_ONEBIT  11

/*
 * USART GTPR bit position macros
 */
#define USART_GTPR_PSC    0
#define USART_GTPR_GT     8


#include "gpio.h"
#include "usart.h"

#endif /* STM32F401XX_H_ */
