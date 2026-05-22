#include "STD_TYPES.h"
#include "ErrorState.h"

#include "DIO_interface.h"
#include "STPMOTOR_prv.h"
#include "STPMOTOR_interface.h"
#include "STPMOTOR_cfg.h"
#include "STPMOTOR_prv.h"

uint8 STPMotor_u8Rotate(const STPMOTOR_CONFIGURATION * Copy_pstructSTPM , uint8 Copy_u8Direction , uint16 Copy_u16Angle){
	uint8 Local_u8ErrorState = OK ;
	uint16 Local_u8FullSteps = (uint16)(((uint32)Copy_u16Angle * (uint32)2048) / (uint32)360 );
	uint16 Local_u8Loop = 0 ;
	if (Copy_pstructSTPM != NULL){
		if(Copy_u8Direction == CW){
		for(Local_u8Loop=0;Local_u8Loop<Local_u8FullSteps;Local_u8Loop++){
			DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> PinkWire_pin , DIO_u8PINVALUE_HIGH);
			DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> YellowWire_pin , DIO_u8PINVALUE_HIGH);
			DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM ->OrangeWire_pin , DIO_u8PINVALUE_HIGH);
			DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> BlueWire_pin , DIO_u8PINVALUE_HIGH);
			if(Local_u8Loop%4==0){
							DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> BlueWire_pin , DIO_u8PINVALUE_LOW);
			}
			else if(Local_u8Loop%4==1){
							DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> PinkWire_pin , DIO_u8PINVALUE_LOW);
			}
			else if(Local_u8Loop%4==2){
							DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> YellowWire_pin , DIO_u8PINVALUE_LOW);

			}
			else if(Local_u8Loop%4==3){
							DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> OrangeWire_pin , DIO_u8PINVALUE_LOW);

						}

		}
		}
		else if(Copy_u8Direction == CCW){
			for(Local_u8Loop=0;Local_u8Loop<Local_u8FullSteps;Local_u8Loop++){
				DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> PinkWire_pin , DIO_u8PINVALUE_HIGH);
				DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> YellowWire_pin , DIO_u8PINVALUE_HIGH);
				DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM ->OrangeWire_pin , DIO_u8PINVALUE_HIGH);
				DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> BlueWire_pin , DIO_u8PINVALUE_HIGH);
					if(Local_u8Loop%4 == 0){
					DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> OrangeWire_pin , DIO_u8PINVALUE_LOW);

					}
					else if(Local_u8Loop%4 == 1){
					DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> YellowWire_pin , DIO_u8PINVALUE_LOW);
					}
					else if(Local_u8Loop%4 == 2){
					DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM -> PinkWire_pin , DIO_u8PINVALUE_LOW);

					}
					else if(Local_u8Loop%4 == 3){
					DIO_u8SetPinValue(Copy_pstructSTPM ->STPM_PORT, Copy_pstructSTPM ->BlueWire_pin , DIO_u8PINVALUE_LOW);

								}
				}
		}
		else {
			Local_u8ErrorState = NOK;
		}

	}
	else {
		Local_u8ErrorState = NULL_PTR_ERR ;
	}
	return Local_u8ErrorState ;
}
