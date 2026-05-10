/*
 * stm32f4016xx_GPIO_Driver.c
 *
 *  Created on: Apr 5, 2026
 *      Author:  Sunil Thomas
 */

//#include "stm32f4016xx_GPIO_Driver.h"

#include "stm32f4016xx.h"

void GPIO_PeriClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnorDi)
{

  if(EnorDi == ENABLE)
   {
	   if (pGPIOx==GPIOA)
	        {
		       GPIOA_PCLK_EN();
	        }
	   else if (pGPIOx==GPIOB)
		    {
		       GPIOB_PCLK_EN();
		    }
	   else if (pGPIOx==GPIOC)
	  		{
	  		   GPIOC_PCLK_EN();
	  		}
	   else if (pGPIOx==GPIOD)
	  		{
	  		   GPIOD_PCLK_EN();
	  		}
	   else if (pGPIOx==GPIOE)
	  		{
	  		   GPIOE_PCLK_EN();
	  		}
	   else if (pGPIOx==GPIOH)
			{
		       GPIOH_PCLK_EN();
			}
   }

  else
          {
	  if (pGPIOx==GPIOA)
	 	        {
	 		       GPIOA_PCLK_DI();
	 	        }
	 	   else if (pGPIOx==GPIOB)
	 		    {
	 		       GPIOB_PCLK_DI();
	 		    }
	 	   else if (pGPIOx==GPIOC)
	 	  		{
	 	  		   GPIOC_PCLK_DI();
	 	  		}
	 	   else if (pGPIOx==GPIOD)
	 	  		{
	 	  		   GPIOD_PCLK_DI();
	 	  		}
	 	   else if (pGPIOx==GPIOE)
	 	  		{
	 	  		   GPIOE_PCLK_DI();
	 	  		}
	 	   else if (pGPIOx==GPIOH)
	 			{
	 		       GPIOH_PCLK_DI();
	 			}

   }
}
  void GPIO_Init(GPIO_Handle_t *pGPIOHandle)
  {
	  uint32_t temp ;
	  GPIO_PeriClockControl(pGPIOHandle->pGPIOx,ENABLE);

	  // CONFIGURE OUR MODE FOR GPIO PIN
	 if (pGPIOHandle->GPIO_PinConfig.GPIO_PinMode<=GPIO_MODE_ANALOG)
	  {
		  temp = (pGPIOHandle->GPIO_PinConfig.GPIO_PinMode<<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber));
		  pGPIOHandle->pGPIOx->MODER &=~(0x3 <<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber)); //0X3 =(11) USED FOR  CLEARING BIT
		  pGPIOHandle->pGPIOx->MODER |= temp;
	  }

	  else

	  {
	  //speed
	  temp = (pGPIOHandle->GPIO_PinConfig.GPIO_PinSpeed<<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber));
	  pGPIOHandle->pGPIOx->OSPEEDR &=~(0x3 <<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber)); //2* IS USED DUE TO 2 BIT IN A PIN
      pGPIOHandle->pGPIOx->OSPEEDR  |= temp;

	   //PU PD
      temp = (pGPIOHandle->GPIO_PinConfig.GPIO_PinPuPdControl <<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber));
      pGPIOHandle->pGPIOx->PUPDR &=~(0x3 <<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber));
      pGPIOHandle->pGPIOx->PUPDR |= temp;

      //OP TYPE
      temp = (pGPIOHandle->GPIO_PinConfig.GPIO_PinOPType <<(2*pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber));
   	  pGPIOHandle->pGPIOx->OTYPER &=~(0x1 <<pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber);
      pGPIOHandle->pGPIOx->OTYPER |= temp;

	  }

      if(pGPIOHandle->GPIO_PinConfig.GPIO_PinMode == GPIO_MODE_ALTFN)
      {
      uint8_t temp1, temp2;

      temp1= pGPIOHandle ->GPIO_PinConfig.GPIO_PinNumber /8;
      temp2= pGPIOHandle ->GPIO_PinConfig.GPIO_PinNumber %8;
      pGPIOHandle->pGPIOx->AFR[temp1]&=~(0xF<<(4*temp2));
      pGPIOHandle->pGPIOx->AFR[temp1] |=(pGPIOHandle->GPIO_PinConfig.GPIO_PinAltFunMode <<(4*temp2));
      }

      }

      uint8_t GPIO_ReadFromInputPIN(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber)
      {
      uint8_t value;
      value= (uint8_t)(pGPIOx->IDR>>PinNumber) & 0x00000001;
      return value;
      }

      uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t *pGPIOx)
      {
      uint16_t value;
      value= (uint16_t)pGPIOx->IDR;
      return value;
      }

      void GPIO_WriteToOutPutPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber, uint8_t Value)

      {
      if(Value==1)
      {
      pGPIOx->ODR |=1<<PinNumber;
      }
      else
      {
      pGPIOx->ODR&=~(1<<PinNumber);
      }
      }

      void GPIO_WriteToOutPutPort(GPIO_RegDef_t *pGPIOx, uint16_t Value)
      {
      pGPIOx->ODR = Value;
      }

      void GPIO_ToggleOutPutPin(GPIO_RegDef_t *pGPIOx, uint8_t PinNumber)

      {
      pGPIOx->ODR ^=(1<<PinNumber);
      }











