################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.c 

OBJS += \
./Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.o 

C_DEPS += \
./Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.d 


# Each subdirectory must supply rules for building sources it contributes
Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/%.o Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/%.su Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/%.cyclo: ../Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/%.c Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F407xx -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -ftls-model=local-exec -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=soft -mthumb -o "$@"

clean: clean-Drivers-2f--2e-metadata-2f--2e-plugins-2f-org-2e-eclipse-2e-cdt-2e-make-2e-core

clean-Drivers-2f--2e-metadata-2f--2e-plugins-2f-org-2e-eclipse-2e-cdt-2e-make-2e-core:
	-$(RM) ./Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.cyclo ./Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.d ./Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.o ./Drivers/.metadata/.plugins/org.eclipse.cdt.make.core/specs.su

.PHONY: clean-Drivers-2f--2e-metadata-2f--2e-plugins-2f-org-2e-eclipse-2e-cdt-2e-make-2e-core

