/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       humanfriend22                                             */
/*    Created:      9/2/2025, 4:16:17 PM                                      */
/*    Description:  V5 project                                                */
/*                                                                            */
/*----------------------------------------------------------------------------*/
#include "vex.h"

using namespace vex;

vex::brain Brain;

motor Motor1 = motor(PORT1, ratio6_1, false);
motor Motor2 = motor(PORT2, ratio6_1, false);
motor Motor3 = motor(PORT3, ratio6_1, false);
motor Motor4 = motor(PORT4, ratio6_1, false);
motor Motor5 = motor(PORT5, ratio6_1, false);
motor Motor6 = motor(PORT6, ratio6_1, true);
motor Motor7 = motor(PORT7, ratio6_1, true);
motor Motor8 = motor(PORT8, ratio6_1, true);
motor Motor9 = motor(PORT9, ratio6_1, true);
motor Motor10 = motor(PORT10, ratio6_1, true);
motor_group motors = motor_group(Motor1, Motor2, Motor3, Motor4, Motor5, Motor6, Motor7, Motor8, Motor9, Motor10);

int main() {
    while (1) {
        Brain.Screen.clearScreen();
        Brain.Screen.printAt(5, 20, "Prototype");
        Brain.Screen.printAt(5, 40, "Ports 1-5 are forward.   Status: %d %d %d %d %d", Motor1.installed(), Motor2.installed(), Motor3.installed(), Motor4.installed(), Motor5.installed());
        Brain.Screen.printAt(5, 60, "Ports 6-10 are reversed. Status: %d %d %d %d %d", Motor6.installed(), Motor7.installed(), Motor8.installed(), Motor9.installed(), Motor10.installed());

        motors.spin(forward, 100, pct);

        this_thread::sleep_for(20);
    }
}
