/*
 * software_timer.h
 *
 *  Created on: Sep 25, 2025
 *      Author: ADMIN
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

extern int timer1_flag;
extern int timer2_flag;
extern int timer3_flag;

void setTimer1(int duration);
void timerRun();
void setTimer2(int duration);
void setTimer3(int duration);

#endif /* INC_SOFTWARE_TIMER_H_ */
