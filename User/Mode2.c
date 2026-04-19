#include "stm32f10x.h"                  // Device header
#include "OLED.h"

/*模式2*/
extern uint8_t KeyNum;
uint8_t Count;

void Mode2_Init(void)
{
	OLED_Clear();
	OLED_ShowString(1, 1, "[Mode2]");
	OLED_ShowString(2, 1, "Count:");
	OLED_ShowNum(2, 7, Count, 3);
}

void Mode2_Loop(void)
{
	if (KeyNum == 2)
	{
		Count ++;
		OLED_ShowNum(2, 7, Count, 3);
	}
}

void Mode2_Exit(void)
{
	Count = 0;
}
