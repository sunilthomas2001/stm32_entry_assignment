
#ifndef INC_STM32F4016XX_H_
#define INC_STM32F4016XX_H_

#include <stddef.h>
#include <stdint.h>


#define __vo    volatile
/*
 * Defining address of 	FLASH AND SRAM memory
 *
 */

#define FLASH_BASEADDR    0x08000000U
#define ROM_BASEADDR      0x1FFF0000U //system memory
#define SRAM1_BASEADDR     0x20000000U

/*
 * peripheral bus base address
 */

#define PERIPHERAL_BASEADDR        0x40000000U
#define APB1PERIPHERAL_BASEADDR    PERIPHERAL_BASEADDR
#define APB2PERIPHERAL_BASEADDR    0x40010000U
#define AHB1PERIPHERAL_BASEADDR    0x40020000U
#define AHB2PERIPHERAL_BASEADDR    0x5000000U


/*
 * Base address of PERIPHERAL HANGINING IN AHB1 BUS
 */

#define GPIOA_BASEADDR    (AHB1PERIPHERAL_BASEADDR + 0X0000U)
#define GPIOB_BASEADDR    (AHB1PERIPHERAL_BASEADDR + 0X0400U)
#define GPIOC_BASEADDR    (AHB1PERIPHERAL_BASEADDR + 0X0800U)
#define GPIOD_BASEADDR    (AHB1PERIPHERAL_BASEADDR + 0X0C00U)
#define GPIOE_BASEADDR    (AHB1PERIPHERAL_BASEADDR + 0X1000U)
#define GPIOH_BASEADDR    (AHB1PERIPHERAL_BASEADDR + 0X1C00U)
#define CRC_BASEADDR      (AHB1PERIPHERAL_BASEADDR + 0X3000U)
#define RCC_BASEADDR      (AHB1PERIPHERAL_BASEADDR + 0X3800U)

/*
 * Base address of PERIPHERAL HANGINING IN APB2 BUS
 */

#define TIM1_BASEADDR       (APB2PERIPHERAL_BASEADDR + 0X0000U)
#define USART1_BASEADDR     (APB2PERIPHERAL_BASEADDR + 0X1000U)
#define USART6_BASEADDR     (APB2PERIPHERAL_BASEADDR + 0X1400U)
#define ADC1_BASEADDR       (APB2PERIPHERAL_BASEADDR + 0X2000U)
#define SDIO_BASEADDR       (APB2PERIPHERAL_BASEADDR + 0X2C00U)
#define SPI1_BASEADDR       (APB2PERIPHERAL_BASEADDR + 0X3000U)
#define SPI4_BASEADDR       (APB2PERIPHERAL_BASEADDR + 0X3400U)
#define SYSCFG_BASEADDR     (APB2PERIPHERAL_BASEADDR + 0X3800U)
#define EXTI_BAEADDR        (APB2PERIPHERAL_BASEADDR + 0X3C00U)
#define TIM9_BAEADDR        (APB2PERIPHERAL_BASEADDR + 0X4000U)
#define TIM10_BAEADDR       (APB2PERIPHERAL_BASEADDR + 0X4400U)
#define TIM11_BAEADDR       (APB2PERIPHERAL_BASEADDR + 0X4800U)


/*
 * Base address of PERIPHERAL HANGINING IN APB1 BUS
 */
#define TIM2_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0X0000U)
#define TIM3_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0X4000U)
#define TIM4_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0X8000U)
#define TIM5_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0XC000U)
#define RTC_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0X2800U)
#define WWDG_BASEADDR      (APB1PERIPHERAL_BASEADDR + 0X2C00U)
#define IWDG_BASEADDR      (APB1PERIPHERAL_BASEADDR + 0X3000U)
#define I2S2EXT_BASEADDR   (APB1PERIPHERAL_BASEADDR + 0X3400U)
#define SPI2_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0X3800U)//I2S2
#define SPI3_BASEADDR      (APB1PERIPHERAL_BASEADDR + 0X3C00U)//I2S2
#define I2S3EXT_BASEADDR   (APB1PERIPHERAL_BASEADDR + 0X4000U)
#define USART2_BASEADDR     (APB2PERIPHERAL_BASEADDR + 0X4400U)
#define I2C1_BASEADDR      (APB1PERIPHERAL_BASEADDR + 0X5400U)
#define I2C2_BASEADDR      (APB1PERIPHERAL_BASEADDR + 0X5800U)
#define I2C3_BASEADDR      (APB1PERIPHERAL_BASEADDR + 0X5C00U)
#define PWR_BASEADDR       (APB1PERIPHERAL_BASEADDR + 0X7000U)


/*
 * GPIO register structure definition
 */
typedef struct
{
	__vo uint32_t MODER;
	__vo uint32_t OTYPER;
	__vo uint32_t OSPEEDR;
	__vo uint32_t PUPDR;
	__vo uint32_t IDR;
	__vo uint32_t ODR;
	__vo uint32_t BSRR;
	__vo uint32_t LCKR;
	__vo uint32_t AFR[2];

}GPIO_RegDef_t;

/*
 * peripheral register definition structure for RCC
 */
typedef struct
{
	__vo uint32_t CR;
	__vo uint32_t PLLCFGR;
	__vo uint32_t CFGR;
	__vo uint32_t CIR;
	__vo uint32_t AHBIRSTR;
	__vo uint32_t AHB2RSTR;
	     uint32_t RESERVED0[2];
	__vo uint32_t APB1RSTR;
	__vo uint32_t APB2RSTR;
	     uint32_t RESERVED1[2];
	__vo uint32_t AHB1ENR;
	__vo uint32_t AHB2ENR;
	     uint32_t RESERVED3[2];
	__vo uint32_t APB1ENR;
	__vo uint32_t APB2ENR;
	     uint32_t RESERVED4[2];
	__vo uint32_t AHB1LPENR;
	__vo uint32_t AHB2LPENR;
         uint32_t RESERVED5[2];
	__vo uint32_t BDCR;
	__vo uint32_t CSR;
	     uint32_t RESERVED6[2];
	__vo uint32_t SSCGR;
	__vo uint32_t PLLI2SCFGR;
	__vo uint32_t DCKCFGR;

}RCC_RegDef_t;

/*
 * peripheral register definition structure for SPI
 */
typedef struct
{
 __vo uint32_t CR1;
 __vo uint32_t CR2;
 __vo uint32_t SR;
 __vo uint32_t DR;
 __vo uint32_t CRCPR;
 __vo uint32_t RXCRCR;
 __vo uint32_t TXCRCR;
 __vo uint32_t I2SCFGR;
 __vo uint32_t I2SPR;
}SPI_RegDef_t;

/*
 * peripheral register definition structure for I2C
 */

typedef struct
{
	__vo uint32_t CR1;
	__vo uint32_t CR2;
	__vo uint32_t OAR1;
	__vo uint32_t OAR2;
	__vo uint32_t DR;
	__vo uint32_t SR1;
	__vo uint32_t SR2;
	__vo uint32_t CCR;
	__vo uint32_t TRISE;
	__vo uint32_t FLTR;
}I2C_RegDef_t;



/*
 * peripheral definitions (peripheral base addresses typecasted to xxx_RegDef_t
 */


#define GPIOA    ((GPIO_RegDef_t*)GPIOA_BASEADDR)
#define GPIOB    ((GPIO_RegDef_t*)GPIOB_BASEADDR)
#define GPIOC    ((GPIO_RegDef_t*)GPIOC_BASEADDR)
#define GPIOD    ((GPIO_RegDef_t*)GPIOD_BASEADDR)
#define GPIOE    ((GPIO_RegDef_t*)GPIOE_BASEADDR)
#define GPIOH    ((GPIO_RegDef_t*)GPIOH_BASEADDR)



#define RCC      ((RCC_RegDef_t*)RCC_BASEADDR)


#define SPI1     ((SPI_RegDef_t*)SPI1_BASEADDR)
#define SPI2     ((SPI_RegDef_t*)SPI2_BASEADDR)
#define SPI3     ((SPI_RegDef_t*)SPI3_BASEADDR)
#define SPI4     ((SPI_RegDef_t*)SPI4_BASEADDR)


#define I2C1     ((I2C_RegDef_t*)I2C1_BASEADDR)
#define I2C2     ((I2C_RegDef_t*)I2C2_BASEADDR)
#define I2C3     ((I2C_RegDef_t*)I2C3_BASEADDR)


/* CLOCK ENABLING GPIO REGISTERS*/
#define GPIOA_PCLK_EN()    (RCC->AHB1ENR |=(1<<0))
#define GPIOB_PCLK_EN()    (RCC->AHB1ENR |=(1<<1))
#define GPIOC_PCLK_EN()    (RCC->AHB1ENR |=(1<<2))
#define GPIOD_PCLK_EN()    (RCC->AHB1ENR |=(1<<3))
#define GPIOE_PCLK_EN()    (RCC->AHB1ENR |=(1<<4))
#define GPIOH_PCLK_EN()    (RCC->AHB1ENR |=(1<<7))


/* CLOCK DISABLING GPIO REGISTERS*/
#define GPIOA_PCLK_DI()    (RCC->AHB1ENR &=~(1<<0))
#define GPIOB_PCLK_DI()    (RCC->AHB1ENR &=~(1<<1))
#define GPIOC_PCLK_DI()    (RCC->AHB1ENR &=~(1<<2))
#define GPIOD_PCLK_DI()    (RCC->AHB1ENR &=~(1<<3))
#define GPIOE_PCLK_DI()    (RCC->AHB1ENR &=~(1<<4))
#define GPIOH_PCLK_DI()    (RCC->AHB1ENR &=~(1<<7))



/* CLOCK ENABLING GPIO REGISTERS*/
#define SPI1_PCLK_EN()    (RCC->APB2ENR |=(1<<12))
#define SPI2_PCLK_EN()    (RCC->APB1ENR |=(1<<14))
#define SPI3_PCLK_EN()    (RCC->APB1ENR |=(1<<15))
#define SPI4_PCLK_EN()    (RCC->APB2ENR |=(1<<13))


/* CLOCK DISABLING GPIO REGISTERS*/
#define SPI1_PCLK_DI()    (RCC->APB2ENR &=~(1<<12))
#define SPI2_PCLK_DI()    (RCC->APB1ENR &=~(1<<14))
#define SPI3_PCLK_DI()    (RCC->APB1ENR &=~(1<<15))
#define SPI4_PCLK_DI()    (RCC->APB2ENR &=~(1<<13))


/* CLOCK ENABLING GPIO REGISTERS*/
#define I2C1_PCLK_EN()    (RCC->APB1ENR |=(1<<21))
#define I2C2_PCLK_EN()    (RCC->APB1ENR |=(1<<22))
#define I2C3_PCLK_EN()    (RCC->APB1ENR |=(1<<23))


/* CLOCK DISABLING GPIO REGISTERS*/
#define I2C1_PCLK_DI()    (RCC->APB1ENR &=~(1<<21))
#define I2C2_PCLK_DI()    (RCC->APB1ENR &=~(1<<22))
#define I2C3_PCLK_DI()    (RCC->APB1ENR &=~(1<<23))



#define ENABLE     1
#define DISABLE    0



#include "stm32f4016xx_GPIO_Driver.h"



#endif
