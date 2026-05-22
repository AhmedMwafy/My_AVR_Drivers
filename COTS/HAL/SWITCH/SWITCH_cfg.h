#ifndef SWITCH_CFG_H
#define SWITCH_CFG_H
/*Example of how to configure the Switch
And Don't Forget to extern it in the interface file */
SWITCH_CONFIGURATION Switch1 = {
		.SWITCH_u8SwitchPort = DIO_u8PORTC,
		.SWITCH_u8SwitchPin = DIO_u8PIN0,
		.SWITCH_u8SwitchPullType = PULL_UP
};
SWITCH_CONFIGURATION Switch2 = {
		.SWITCH_u8SwitchPort = DIO_u8PORTC,
		.SWITCH_u8SwitchPin = DIO_u8PIN1,
		.SWITCH_u8SwitchPullType = PULL_UP
};
SWITCH_CONFIGURATION Switch3 = {
		.SWITCH_u8SwitchPort = DIO_u8PORTC,
		.SWITCH_u8SwitchPin = DIO_u8PIN2,
		.SWITCH_u8SwitchPullType = PULL_UP
};
#endif
