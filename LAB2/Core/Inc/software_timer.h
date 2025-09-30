/*
 * software_timer.h
 *
 *  Created on: Sep 30, 2025
 *      Author: Sang
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_


#define TIM_CYCLE 10

extern int timer0_flag;
void setTimer0(int duration);
void timer0_run();

extern int timer1_flag;
void setTimer1(int duration);
void timer1_run();

#endif /* INC_SOFTWARE_TIMER_H_ */
