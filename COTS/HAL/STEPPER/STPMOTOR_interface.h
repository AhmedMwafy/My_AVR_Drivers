#ifndef STPMOTOR_INTERFACE_H
#define STPMOTOR_INTERFACE_H
enum STPM{
	CW ,
	CCW
};
typedef struct{
	uint8 STPM_PORT;
	uint8 BlueWire_pin;
	uint8 PinkWire_pin;
	uint8 YellowWire_pin;
	uint8 OrangeWire_pin;
}STPMOTOR_CONFIGURATION;
/*Example of how to configue one in your application(main)
STPMOTOR_CONFIGURATION SM1 = {
	.STPM_PORT= DIO_u8PORTC ,
	.BlueWire_pin = DIO_u8PIN0 ,
	.PinkWire_pin = DIO_u8PIN1 ,
	.YellowWire_pin = DIO_u8PIN2 ,
	.OrangeWire_pin = DIO_u8PIN3 
};	
	*/
	
uint8 STPMotor_u8Rotate(const STPMOTOR_CONFIGURATION * Copy_pstructSTPM , uint8 Copy_u8Direction , uint16 Copy_u16Angle);
	

#endif
