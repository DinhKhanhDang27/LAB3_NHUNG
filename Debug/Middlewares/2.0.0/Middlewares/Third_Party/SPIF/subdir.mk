################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.c 

C_DEPS += \
./Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.d 

OBJS += \
./Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.o 


# Each subdirectory must supply rules for building sources it contributes
Middlewares/2.0.0/Middlewares/Third_Party/SPIF/%.o Middlewares/2.0.0/Middlewares/Third_Party/SPIF/%.su Middlewares/2.0.0/Middlewares/Third_Party/SPIF/%.cyclo: ../Middlewares/2.0.0/Middlewares/Third_Party/SPIF/%.c Middlewares/2.0.0/Middlewares/Third_Party/SPIF/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F407xx -c -I../Core/Inc -IC:/Users/dinhkhanhdang/STM32Cube/Repository/STM32Cube_FW_F4_V1.28.3/Drivers/STM32F4xx_HAL_Driver/Inc -IC:/Users/dinhkhanhdang/STM32Cube/Repository/STM32Cube_FW_F4_V1.28.3/Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -IC:/Users/dinhkhanhdang/STM32Cube/Repository/STM32Cube_FW_F4_V1.28.3/Drivers/CMSIS/Device/ST/STM32F4xx/Include -IC:/Users/dinhkhanhdang/STM32Cube/Repository/STM32Cube_FW_F4_V1.28.3/Drivers/CMSIS/Include -I../USB_DEVICE/App -I../USB_DEVICE/Target -IC:/Users/dinhkhanhdang/STM32Cube/Repository/STM32Cube_FW_F4_V1.28.3/Middlewares/ST/STM32_USB_Device_Library/Core/Inc -IC:/Users/dinhkhanhdang/STM32Cube/Repository/STM32Cube_FW_F4_V1.28.3/Middlewares/ST/STM32_USB_Device_Library/Class/CDC/Inc -I../I-CUBE-SPIF -IC:/Users/dinhkhanhdang/STM32Cube/Repository//Packs/NimaLTD/I-CUBE-SPIF/2.3.2/Middlewares/Third_Party/SPIF -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Middlewares-2f-2-2e-0-2e-0-2f-Middlewares-2f-Third_Party-2f-SPIF

clean-Middlewares-2f-2-2e-0-2e-0-2f-Middlewares-2f-Third_Party-2f-SPIF:
	-$(RM) ./Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.cyclo ./Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.d ./Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.o ./Middlewares/2.0.0/Middlewares/Third_Party/SPIF/spif.su

.PHONY: clean-Middlewares-2f-2-2e-0-2e-0-2f-Middlewares-2f-Third_Party-2f-SPIF

