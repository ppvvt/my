#include "stm32f10x.h"                  // Device header
#include "OLED.h"
#include "LED.h"
#include "Key.h"
#include "Timer.h"

/*全局模式*/
extern uint8_t NextMode;
uint8_t KeyNum;

void Global_Init(void)
{
	OLED_Init();
	LED_Init();
	Key_Init();
	
	Timer_Init();
}

void Global_Loop(void)
{
	KeyNum = Key_GetNum();
	if (KeyNum == 1)
	{
		NextMode ++;
		if (NextMode > 3)
		{
			NextMode = 1;
		}
	}
}

void Global_Tick(void)
{
	
}
