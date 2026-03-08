#include"control.h"
#include"motor.h"


void LF_TROUND(void){

			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,1000);
			L_MOTOR_GO();
			R_MOTOR_GO();
			

}
void RI_TROUND(void){

			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,1000);
			L_MOTOR_BACK();
			R_MOTOR_BACK();




}
void CAR_BACK(void){
				__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,1000);
				L_MOTOR_GO();
				R_MOTOR_BACK();
/*按照麦克轮子非凡设计，从而搞定的小破车原地转圈*/
}


void CAR_STOP(void){
				
				L_MOTOR_STOP();
				R_MOTOR_STOP();
				




}


void CAR_GO(void){
__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,1000);
				L_MOTOR_BACK();
				R_MOTOR_GO();

}


void CAR_CHANCE1(void){
__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,1000);
				
	
	

}
















