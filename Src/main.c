
#include "stm32f4016xx.h"

void delay(void)
{
	for (uint32_t i=0;i<500000;i++);
}

int main (void)
{
	GPIO_Handle_t GpioLed,GpioButton,UserLed1,UserLed2; //handle structure for led and button

	//on board led_pin-PA5  configuration(GPIOA)

	GpioLed.pGPIOx = GPIOA;
	GpioLed.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_5;// ON BOARD LED PIN NO
	GpioLed.GPIO_PinConfig.GPIO_PinMode =  GPIO_MODE_OUT;// CONFIGURED AS OUTPUT MODE
	GpioLed.GPIO_PinConfig.GPIO_PinSpeed = GPIO_MODE_FAST;
	GpioLed.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
	GpioLed.GPIO_PinConfig.GPIO_PinPuPdControl=  GPIO_NO_PUPD;

	GPIO_PeriClockControl(GPIOA,ENABLE);// PERIPHERAL ENABLING
	GPIO_Init(&GpioLed);//INITILISATION PROCESS


	//EXTERNAL led_pin-PA6  configuration(GPIOA)

	UserLed1.pGPIOx = GPIOA;
	UserLed1.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_6;// ON BOARD LED PIN NO
	UserLed1.GPIO_PinConfig.GPIO_PinMode =  GPIO_MODE_OUT;// CONFIGURED AS OUTPUT MODE
	UserLed1.GPIO_PinConfig.GPIO_PinSpeed = GPIO_MODE_FAST;
	UserLed1.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
	UserLed1.GPIO_PinConfig.GPIO_PinPuPdControl=  GPIO_NO_PUPD;

	GPIO_Init(&UserLed1);//INITILISATION PROCESS

	//EXTERNAL led_pin-PA7  configuration(GPIOA)

	UserLed2.pGPIOx = GPIOA;
	UserLed2.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_7;// ON BOARD LED PIN NO
	UserLed2.GPIO_PinConfig.GPIO_PinMode =  GPIO_MODE_OUT;// CONFIGURED AS OUTPUT MODE
	UserLed2.GPIO_PinConfig.GPIO_PinSpeed = GPIO_MODE_FAST;
	UserLed2.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
	UserLed2.GPIO_PinConfig.GPIO_PinPuPdControl=  GPIO_NO_PUPD;

	GPIO_Init(&UserLed2);//INITILISATION PROCESS


	//on board pushbutton-PC13 configuration (GPIOC)
	GpioButton.pGPIOx = GPIOC;
	GpioButton.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_13;//ON BOARD PUSHBUTTON PIN NO
	GpioButton.GPIO_PinConfig.GPIO_PinMode =  GPIO_MODE_IN;// CONFIGURED AS INPUT MODE
	GpioButton.GPIO_PinConfig.GPIO_PinSpeed = GPIO_MODE_FAST;

	GPIO_PeriClockControl(GPIOC,ENABLE);// PERIPHERAL ENABLING
	GPIO_Init(&GpioButton); //INITILISATION PROCESS




		while(1)
		{
		    /*
		     * TASK-1 BUTTON CONTROLLED LED TOGGLING
		     */

			if(GPIO_ReadFromInputPIN(GPIOC, GPIO_PIN_NO_13) == 0)
		    {
		        delay();

		        // CHECK LED CURRENT STATUS

		        if(GPIO_ReadFromInputPIN(GPIOA, GPIO_PIN_NO_5))
		        {
		            // LED ON AT STARTING NOW  TURN OFF
		            GPIO_WriteToOutPutPin(GPIOA, GPIO_PIN_NO_5, 0);
		        }
		        else
		        {
		            // LED OFF TO TURN ON
		            GPIO_WriteToOutPutPin(GPIOA, GPIO_PIN_NO_5, 1);
		        }

		        // WAITING FOR BUTTON RELEASING
		        while(GPIO_ReadFromInputPIN(GPIOC, GPIO_PIN_NO_13) == 0);
		    }


			 /*
			 *TASK-2 ALTERNATING EXTERNAL LED BLINK
			 */

			//pin6 Led turns on
			GPIO_WriteToOutPutPin(GPIOA, GPIO_PIN_NO_6, 1);

			//pin7 Led turns off
            GPIO_WriteToOutPutPin(GPIOA, GPIO_PIN_NO_7, 0);
			delay();//wait


			//pin6 Led turns off
			GPIO_WriteToOutPutPin(GPIOA, GPIO_PIN_NO_6, 0);
			//pin7 Led turns on
			GPIO_WriteToOutPutPin(GPIOA, GPIO_PIN_NO_7, 1);
			delay();//wait
		}
}

