#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "DIO_interface.h"
#include "Timers_interface.h"

#include "Servo_interface.h"
#include "Servo_prv.h"
#include "Servo_cfg.h"

void Servo_voidInit(void)
{
	Timer1_cfg_t timer1Config =
	{
			.Ch_Mode  = Channel_A,
			.Com1_Mode = Timer1_Normal_port ,
			.WFG1_Mode = Timer1_Fast_PWM_Mode1 ,
			.Clk_Mode = clk_8
	};

	Timers1_voidSetCcmpareMatchValue(40000);

	Timer1_voidSetOCR1B(3000);

	Timers1_u8Init(&timer1Config);
}

void Servo_voidSetAngle(uint8 copy_u8Angle)
{
	uint16 Local_u16Res;
	Local_u16Res=(((uint32)copy_u8Angle*1000)/180)+3000;
	Timer1_voidSetOCR1B(Local_u16Res);
}
