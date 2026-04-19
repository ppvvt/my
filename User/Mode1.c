#include "stm32f10x.h"                  // Device header
#include "OLED.h"
#include "LED.h"

/*模式1*/
extern uint8_t KeyNum;

void Mode1_Init(void)
{
	OLED_Clear();
	OLED_ShowString(1, 1, "[Mode1]");
}

void Mode1_Loop(void)
{
	if (KeyNum == 2)
	{
		LED1_Turn();
	}
}

void Mode1_Exit(void)
{
	LED1_OFF();
}
