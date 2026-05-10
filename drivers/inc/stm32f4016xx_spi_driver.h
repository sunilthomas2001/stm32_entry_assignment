/*
 * stm32f4016xx_spi_driver.h
 *
 *  Created on: May 4, 2026
 *      Author: Deepa Agencies
 */

#ifndef INC_STM32F4016XX_SPI_DRIVER_H_
#define INC_STM32F4016XX_SPI_DRIVER_H_

#include "stm32f4016xx.h"//board specific header file

/*
 * configuration structure for a SPI pin
 */


typedef struct
{
uint8_t SPI_DeviceMode;
uint8_t SPI_BusConfig;
uint8_t SPI_SclkSpeed;
uint8_t SPI_DFF;
uint8_t SPI_CPOL;
uint8_t SPI_CPHA;
uint8_t SPI_SSH;

} SPI_Config_t;

typedef struct
{
SPI_RegDef_t *pSPIx;//Pointer to spi base address
SPI_Config_t  SPI_Config; /*!<this holds GPIO pin configuration setting >*/

} SPI_Handle_t;


void SPI_PeriClockControl(SPI_RegDef_t *pSPIx, uint8_t EnorDi);

void SPI_Init(SPI_Handle_t *pSPIHandle);
void SPI_DeInit(SPI_RegDef_t *pSPIx);

void SPI_SendData(SPI_RegDef_t *pSPIx, uint8_t *pTxBuffer, uint32_t Len);
void SPI_ReceiveData(SPI_RegDef_t *pSPIx, uint8_t *pRxBuffer, uint32_t Len);









#endif /* INC_STM32F4016XX_SPI_DRIVER_H_ */
