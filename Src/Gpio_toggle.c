/*
#include "stm32f4016xx.h"

void delay(void)
{
	for (uint32_t i=0;i<500000;i++);
}

int main (void)
{
	GPIO_Handle_t GpioLed;
	//on board led_pin-PA5  configuration(GPIOA)

	GpioLed.pGPIOx = GPIOA;
	GpioLed.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_5;// ON BOARD LED PIN NO
	GpioLed.GPIO_PinConfig.GPIO_PinMode =  GPIO_MODE_OUT;// CONFIGURED AS OUTPUT MODE
	GpioLed.GPIO_PinConfig.GPIO_PinSpeed = GPIO_MODE_FAST;
	GpioLed.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
	GpioLed.GPIO_PinConfig.GPIO_PinPuPdControl=  GPIO_NO_PUPD;

	GPIO_PeriClockControl(GPIOA,ENABLE);// PERIPHERAL ENABLING
	GPIO_Init(&GpioLed);//INITILISATION PROCESS



		while(1)
		{
		     GPIO_ToggleOutPutPin(GPIOA,GPIO_PIN_NO_5);

        delay();

		}
}

*/
