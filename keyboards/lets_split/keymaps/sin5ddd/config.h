/*
This is the c configuration file for the keymap

Copyright 2012 Jun Wako <wakojun@gmail.com>
Copyright 2015 Jack Humbert

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#ifndef CONFIG_USER_H
#define CONFIG_USER_H

/* Use I2C or Serial, not both */

#define USE_SERIAL

// #define USE_I2C
/* Select hand configuration */

#define EE_HANDS
//#define MASTER_LEFT
//#define MASTER_RIGHT


// #define TAPPING_TOGGLE 2

// #define MOUSEKEY_DELAY 1
// #define MOUSEKEY_INTERVAL 1
// #define MOUSEKEY_MAX_SPEED 3
// #define MOUSEKEY_TIME_TO_MAX 244

#define MOUSEKEY_WHEEL_MAX_SPEED 1
// #define MOUSEKEY_WHEEL_INTERVAL 100
// #define MOUSEKEY_WHEEL_TIME_TO_MAX 200

#define MOUSEKEY_DELAY 100
#define MOUSEKEY_INTERVAL 30
#define MOUSEKEY_MAX_SPEED 5
#define MOUSEKEY_WHEEL_DELAY 500
#define MOUSEKEY_WHEEL_INTERVAL 100
// #define MOUSEKEY_WHEEL_TIME_TO_MAX 1000
#define MOUSEKEY_WHEEL_TIME_TO_MAX 200

#define MOUSEKEY_TIME_TO_MAX 0

#define TAPPING_TERM 80
#define TAPPING_TERM_PER_KEY

#define UNICODE_SELECTED_MODES UNICODE_MODE_WINCOMPOSE


// #define  NO_AUTO_SHIFT_SPECIAL
// #define  AUTO_SHIFT_TIMEOUT 500

// #define MK_MOMENTARY_ACCEL
// #define MK_C_INTERVAL_0 16
// #define MK_C_INTERVAL_1 16
// #define MK_C_INTERVAL_2 16
// #define MK_C_OFFSET_0 32
// #define MK_C_OFFSET_1 32
// #define MK_C_OFFSET_2 32

#endif
