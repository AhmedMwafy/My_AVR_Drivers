/*
 * PWM_interface.h
 *
 *  Created on: Jul 19, 2025
 *      Author: Computec
 */

#ifndef PWM_INTERFACE_H_
#define PWM_INTERFACE_H_

#define PWM_FAST_NON_INVERTED     0u
#define PWM_FAST_INVERTED         1u
#define PWM_PHASE_NON_INVERTED    2u
#define PWM_PHASE_INVERTED        3u

void PWM0_voidInit(uint8 Copy_u8Mode);
void PWM0_voidSetDutyCycle(uint8 Copy_u8Duty); // 0–100%
void PWM0_voidStop(void);


#endif /* PWM_INTERFACE_H_ */
