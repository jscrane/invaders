#include "kbd_input.h"

#define P1_START	PS2_KEY_1
#define P2_START	PS2_KEY_2
#define COIN		PS2_KEY_3

#define P1_LEFT		PS2_LCTRL
#define P1_RIGHT	PS2_LALT
#define P1_SHOOT	PS2_RSHIFT

#define P2_LEFT		PS2_RGUI
#define P2_RIGHT	PS2_APPS
#define P2_SHOOT	PS2_LSHIFT

#define PAUSE		PS2_SPACE

void kbd_input::down(uint16_t scan) {
	switch (scan) {
	case P1_START:
		_p1_start = true;
		break;
	case P1_LEFT:
		_p1_left = true;
		break;
	case P1_RIGHT:
		_p1_right = true;
		break;
	case P1_SHOOT:
		_p1_shoot = true;
		break;
	case P2_START:
		_p2_start = true;
		break;
	case P2_LEFT:
		_p2_left = true;
		break;
	case P2_RIGHT:
		_p2_right = true;
		break;
	case P2_SHOOT:
		_p2_shoot = true;
		break;
	case COIN:
		_coin = true;
		break;
	default:
		release_all();
		break;
	}
}

void kbd_input::up(uint16_t scan) {
	switch (scan) {
	case P1_START:
		_p1_start = false;
		break;
	case P1_LEFT:
		_p1_left = false;
		break;
	case P1_RIGHT:
		_p1_right = false;
		break;
	case P1_SHOOT:
		_p1_shoot = false;
		break;
	case P2_START:
		_p2_start = false;
		break;
	case P2_LEFT:
		_p2_left = false;
		break;
	case P2_RIGHT:
		_p2_right = false;
		break;
	case P2_SHOOT:
		_p2_shoot = false;
		break;
	case COIN:
		_coin = false;
		break;
	case PAUSE:
		_paused = !_paused;
		break;
	default:
		release_all();
		break;
	}
}
