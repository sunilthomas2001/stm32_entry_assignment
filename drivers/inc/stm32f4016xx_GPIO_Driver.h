/*
 * stm32f4016xx_GPIO_Driver.h
 *
 *  Created on: Apr 4, 2026
 *      Author: Sunil Thomas
 */
#ifndef INC_STM32F4016XX_GPIO_DRIVER_H_
#define INC_STM32F4016XX_GPIO_DRIVER_H_

#include "stm32f4016xx.h"

/*
 * GPIO PIN NUMBERS
 */

#define GPIO_PIN_NO_0       0
#define GPIO_PIN_NO_1       1
#define GPIO_PIN_NO_2       2
#define GPIO_PIN_NO_3       3
#define GPIO_PIN_NO_4       4
#define GPIO_PIN_NO_5       5
#define GPIO_PIN_NO_6       6
#define GPIO_PIN_NO_7       7
#define GPIO_PIN_NO_8       8
#define GPIO_PIN_NO_9       9
#define GPIO_PIN_NO_10      10
#define GPIO_PIN_NO_11      11
#define GPIO_PIN_NO_12      12
#define GPIO_PIN_NO_13      13
#define GPIO_PIN_NO_14      14
#define GPIO_PIN_NO_15      15

/*
 * GPIO PIN MODES
 * GPIO PIN POSSIBLE OUTPUT MODES
 *
 */
#define GPIO_MODE_IN        0
#define GPIO_MODE_OUT       1
#define GPIO_MODE_ALTFN     2
#define GPIO_MODE_ANALOG    3

/*
 * GPIO PIN SPEED
 * GPIO PIN POSSIBLE OUTPUT SPEED
 */
#define GPIO_SPEED_LOW      0
#define GPIO_MODE_MEDIUM    1
#define GPIO_MODE_FAST      2
#define GPIO_MODE_HIGH      3

/*
 * GPIO PIN PULLUP AND PULL DOWN CONFIGURATION MACROS
 */

#define GPIO_NO_PUPD        0
#define GPIO_PIN_PU         1
#define GPIO_PIN_PD         2

/*
 * GPIO PIN POSSIBLE OUTPUT TYPES
 */

#define GPIO_OP_TYPE_PP     0
#define GPIO_OP_TYPE_OD     1

/*
 *configuration sturcture for a gpio pin
 */

typedef struct
{
uint8_t GPIO_PinNumber;// pin number (0;15)
uint8_t GPIO_PinMode;   //*!< possible values from @GPIO_PIN_MODES >*/
uint8_t GPIO_PinSpeed;/*!< possible values from @GPIO_PIN_SPEED >*/
uint8_t GPIO_PinPuPdControl;// pull-up/ pull down configuration
uint8_t GPIO_PinOPType; // output type; push-pull/open- drain
uint8_t GPIO_PinAltFunMode; // alternate function(0-15)

} GPIO_Config_t;

typedef struct
{
GPIO_RegDef_t *pGPIOx;/*!<This holds the base address of the GPIO port to which th pin configuration settings */
GPIO_Config_t  GPIO_PinConfig; /*!<this holds GPIO pin configuration setting >*/

} GPIO_Handle_t;

void GPIO_PeriClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnorDi);

void GPIO_Init(GPIO_Handle_t *pGPIOHandle);
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx);


uint8_t GPIO_ReadFromInputPin(GPIO_RegDef_t *pGPIOx,uint8_t PinNumber);
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t*pGPIOx);
void GPIO_WriteToOutPutPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value);
void GPIO_WriteToOutPutPort(GPIO_RegDef_t *pGPIOx, uint16_t value);
void GPIO_ToggleOutPutPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber);

/*
 *"GPIO_RegDef_t *pGPIO"use this function for itentifying port
 *"uint8_t PinNumber" use this function for identifying pin
 *"GPIO_Handle_t *pGPIOHandle" use this for initialisation
 * */









#endif /* INC_STM32F4016XX_GPIO_DRIVER_H_ */
























