#include "App_Main.h"
#include <stdio.h>
#include "gpio.h"

void App_main(void) {

    printf("Start");

    HAL_GPIO_WritePin(B_EN_GPIO_Port,B_EN_Pin, GPIO_PIN_SET);
    HAL_GPIO_WritePin(B_DIR_GPIO_Port,B_DIR_Pin, GPIO_PIN_SET);
    for (uint16_t i = 0; i < 16000; i++)
    {
        HAL_GPIO_WritePin(B_STEP_GPIO_Port, B_STEP_Pin, GPIO_PIN_SET); 
        HAL_Delay(1);
        HAL_GPIO_WritePin(B_STEP_GPIO_Port, B_STEP_Pin, GPIO_PIN_RESET);
        HAL_Delay(1);
    }
    HAL_GPIO_WritePin(B_EN_GPIO_Port,B_EN_Pin, GPIO_PIN_RESET);


    /**
     * 84MHz/s
     * 84000000/s
     * 
     */
}
