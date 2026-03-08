/*							
从左到右为RED1，RED2，RED3，RED4
*/



#include"rotate.h"
#include"control.h"
#include"motor.h"
void CAR_XUNJI_R(void){

	
	/*if （(HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_15)==(GPIO_PIN_SET))|（HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_SET)）){
	
	
	
	
	}*/
	
	if (HAL_GPIO_ReadPin(GPIOB,GPIO_PIN_12)==(GPIO_PIN_SET)){
	L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);
	
	
	}
	if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_SET)){
	L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);
	
	
	
	}
				if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_12)==(GPIO_PIN_SET)   ){
			L_MOTOR_BACK();
			R_MOTOR_BACK();
	__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	右转			*/
	/*  HAL_Delay(400);
	L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,600);				
		HAL_Delay(900);
						L_MOTOR_BACK();
			R_MOTOR_BACK();
	__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,600);*/
					
					
	}
	
	
	
	
	
	
	
	if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET)){
		L_MOTOR_GO();
			R_MOTOR_GO();
			__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	左转	*/
	/*	HAL_Delay(400);
		L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,600);				
		HAL_Delay(900);
		L_MOTOR_GO();
			R_MOTOR_GO();
			__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,600);*/
		
		
		
		
	
	
	}
	
	if(HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_13)==(GPIO_PIN_SET)&&(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==(GPIO_PIN_SET))){
	
		L_MOTOR_BACK();
			R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	右转	*/
	HAL_Delay(300);
	
		L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);	
	HAL_Delay(200);
		L_MOTOR_BACK();
			R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	右转	*/
		
		
		
		
		
		
	
	
	}
//	if(HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_14)==(GPIO_PIN_SET)&&(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET))){
	
//		L_MOTOR_BACK();
//		R_MOTOR_BACK();
//		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	右转	*/
//	HAL_Delay(300);
//	
//		L_MOTOR_GO();
//		R_MOTOR_BACK();
//		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);	
//	HAL_Delay(200);
//		L_MOTOR_BACK();
//			R_MOTOR_BACK();
//		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	右转	*/
//	}   /*这是对循迹有帮助的代码，不是废品     */
	
	
	
	
	
	
	
	
	/*
	这里是备用的循迹
	
		if(HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_14)==(GPIO_PIN_SET)&&(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET))){
	
		L_MOTOR_BACK();
			R_MOTOR_BACK();
	__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,600);
	HAL_Delay(1500);
	
	
	
	}
	
	
	
	
	
	
	*/
	
	
	
	
	
	
	
	
	
	
	
	
/*	else if(			(GPIOC,GPIO_PIN_15)==(GPIO_PIN_SET)&&(GPIOA,GPIO_PIN_4)==(GPIO_PIN_SET)&&(GPIOC,GPIO_PIN_14)==(GPIO_PIN_SET)&&(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET)  ){					
	L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,600);
	
	
	}*/
	
}
	
	
	
	
	
void CAR_XUNJI_L(void){

if (HAL_GPIO_ReadPin(GPIOB,GPIO_PIN_12)==(GPIO_PIN_SET)){
	L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);
	
	
	}
	if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_SET)){
	L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);
	
	
	
	}


	if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_12)==(GPIO_PIN_SET)   ){
			L_MOTOR_BACK();
			R_MOTOR_BACK();
	__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	右转			*/}


	if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET)){
		L_MOTOR_GO();
			R_MOTOR_GO();
			__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	左转	*/}
	
	
	
	
	if(HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_13)==(GPIO_PIN_SET)&&(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==(GPIO_PIN_SET))){
	
			L_MOTOR_GO();
			R_MOTOR_GO();
			__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	左转	*/
	HAL_Delay(300);
	
		L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);	
	HAL_Delay(200);
				L_MOTOR_GO();
			R_MOTOR_GO();
			__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,900);/*	左转	*/}
		
		
		
		
		
		
	
	
	}
	
	
	
	
	









	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	/*if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==(GPIO_PIN_SET)){

		L_MOTOR_BACK();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,500);
		}
			
			
			



 if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_SET))
{
		L_MOTOR_GO();
			R_MOTOR_GO();
			__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,500);
				

}
if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET)){
	
		
		L_MOTOR_GO();
		R_MOTOR_BACK();
		__HAL_TIM_SetCompare(&htim2,TIM_CHANNEL_1,500);
	
	
		
		}*/

/*if((HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_RESET))&&(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_RESET))&&(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==(GPIO_PIN_RESET))){


CAR_BACK();



}*/
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	

/*if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET)) && (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_RESET)){
CAR_BACK();
	if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_4)==(GPIO_PIN_SET))
		LF_TROUND();

}
if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET)){
CAR_BACK();
}

if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==(GPIO_PIN_SET)){
RI_TROUND();
	if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_5)==(GPIO_PIN_SET))
		CAR_BACK();

}*/

/*if (HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==(GPIO_PIN_RESET)){
CAR_BACK();
HAL_Delay(1000);
CAR_TROUND();
HAL_Delay(1000);
CAR_BACK();
HAL_Delay(1000);
CAR_TROUND();
HAL_Delay(1000);
	CAR_BACK();
HAL_Delay(1000);
CAR_TROUND();
HAL_Delay(1000);
	CAR_BACK();
HAL_Delay(1000);
CAR_TROUND();
HAL_Delay(1000);
	CAR_BACK();
HAL_Delay(1000);
CAR_TROUND();
HAL_Delay(1000);
	CAR_BACK();
	

}*/












