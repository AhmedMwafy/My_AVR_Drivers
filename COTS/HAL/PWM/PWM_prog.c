/*
 * PWM_prog.c
 *
 *  Created on: Jul 19, 2025
 *      Author: Computec
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"
#include "ErrType.h"
#include "DIO_interface.h"
#include "PWM_interface.h"
#include "PWM_prv.h"
#include "Timers_interface.h"

static uint8 Global_PWM0_Mode  = 0;
uint8 PWM0_voidInit(uint8 Copy_u8Mode)
{
    /* Set OCR0 (PB3) as output */
	SET_BIT( DIO_u8PORTB , DIO_u8PIN3);
	TIMER0_cfg_t Local_Timer0_PWM;
	uint8 Local_u8ErrorState = OK ;
    switch (Copy_u8Mode)
    {
        case PWM_FAST_NON_INVERTED:
        	Global_PWM0_Mode = PWM_FAST_NON_INVERTED ;
            Local_Timer0_PWM.WFG_Mode = T0_FAST_PWM  ;
            Local_Timer0_PWM.Out_HW_Opt = T0_OC0_FAST_PWM_CLRON_COM_SETON_TOP ;
            break;

        case PWM_FAST_INVERTED:
        	Global_PWM0_Mode = PWM_FAST_INVERTED;
            Local_Timer0_PWM.WFG_Mode = T0_FAST_PWM  ;
            Local_Timer0_PWM.Out_HW_Opt = T0_OC0_FAST_PWM_SETON_COM_CLRON_TOP ;
            break;

        case PWM_PHASE_NON_INVERTED:
        	Global_PWM0_Mode = PWM_PHASE_NON_INVERTED;
            Local_Timer0_PWM.WFG_Mode = T0_PHASE_CORRECT_PWM  ;
            Local_Timer0_PWM.Out_HW_Opt = T0_OC0_PHASE_CORRECT_PWM_CLRON_UPCOUNTCOM_SETON_DOWNCOUNTCOM ;
            break;

        case PWM_PHASE_INVERTED:
        	Global_PWM0_Mode = PWM_PHASE_INVERTED;
            Local_Timer0_PWM.WFG_Mode = T0_PHASE_CORRECT_PWM  ;
            Local_Timer0_PWM.Out_HW_Opt = T0_OC0_PHASE_CORRECT_PWM_SETON_UPCOUNTCOM_CLRON_DOWNCOUNTCOM;
            break;
        default : Local_u8ErrorState = NOK;
    }
    Local_Timer0_PWM.INT_State = T0_INT_DISABLED ;
    Local_Timer0_PWM.Prescaler = TIMER_PRESCALER_DIVISION_64 ;

    TIMER0_u8Init(&Local_Timer0_PWM);

    return Local_u8ErrorState ;
}

void PWM0_voidSetDutyCycle(uint8 Copy_u8Duty){
    if (Copy_u8Duty > 100) {
        Copy_u8Duty = 100;
    }

    uint8 Local_u8Cv;

    switch (Global_PWM0_Mode) {
        case PWM_FAST_NON_INVERTED:
        case PWM_PHASE_NON_INVERTED:
            Local_u8Cv = ((Copy_u8Duty * 255UL) / 100);
            break;

        case PWM_FAST_INVERTED:
        case PWM_PHASE_INVERTED:
            Local_u8Cv = 255 - ((Copy_u8Duty * 255UL) / 100);
            break;

        default:
            Local_u8Cv = 0;  // Safe default
    }

    TIMER0_voidSetCompareValue(Local_u8Cv);
}


void PWM0_voidStop(void){
	TIMER0_vStopTimer();
}
