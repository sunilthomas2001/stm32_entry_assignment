################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../drivers/src/stm32f4016_spi_driver.c \
../drivers/src/stm32f4016xx_GPIO_Driver.c 

OBJS += \
./drivers/src/stm32f4016_spi_driver.o \
./drivers/src/stm32f4016xx_GPIO_Driver.o 

C_DEPS += \
./drivers/src/stm32f4016_spi_driver.d \
./drivers/src/stm32f4016xx_GPIO_Driver.d 


# Each subdirectory must supply rules for building sources it contributes
drivers/src/%.o drivers/src/%.su drivers/src/%.cyclo: ../drivers/src/%.c drivers/src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DNUCLEO_F401RE -DSTM32 -DSTM32F401RETx -DSTM32F4 -c -I../Inc -I"C:/Users/Deepa Agencies/Desktop/stm32b3/driver_develop/drivers/inc" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-drivers-2f-src

clean-drivers-2f-src:
	-$(RM) ./drivers/src/stm32f4016_spi_driver.cyclo ./drivers/src/stm32f4016_spi_driver.d ./drivers/src/stm32f4016_spi_driver.o ./drivers/src/stm32f4016_spi_driver.su ./drivers/src/stm32f4016xx_GPIO_Driver.cyclo ./drivers/src/stm32f4016xx_GPIO_Driver.d ./drivers/src/stm32f4016xx_GPIO_Driver.o ./drivers/src/stm32f4016xx_GPIO_Driver.su

.PHONY: clean-drivers-2f-src

