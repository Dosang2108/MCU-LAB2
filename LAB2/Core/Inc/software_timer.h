/*
 * software_timer.h
 *
 *  Created on: Sep 29, 2025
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

extern int timer2_flag;
void setTimer2(int duration);
void timer2_run();

extern int timer3_flag;
void setTimer3(int duration);
void timer3_run();
#endif /* INC_SOFTWARE_TIMER_H_ */
