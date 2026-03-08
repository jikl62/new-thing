#ifndef __GRAB_H__
#define __GRAB_H__
#include"main.h"

extern TIM_HandleTypeDef htim3;
extern TIM_HandleTypeDef htim1;
	void SERVO0_ADD(void);
	void SERVO0_MINUS(void);
	void SERVO1_ADD(void);
	void SERVO1_MINUS(void);
	void SERVO2_ADD(void);
	void SERVO2_MINUS(void);
	void SERVO3_ADD(void);
	void SERVO3_MINUS(void);
	void SERVO4_ADD(void);
	void SERVO4_MINUS(void);
void SERVO4_KAZHU(void);


#define SERVO_MIN 500//-90du
#define SERVO_MAX1 2500//90du
#define SERVO_MAX2 4500//180du
#define SERVO_STEP 125//12.5
#define SERVO_STEP2 75
#define SERVO_STEP3 100





#endif