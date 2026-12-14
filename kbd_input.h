#pragma once

#include <cstdint>
#include <ps2_raw_kbd.h>

#include "switches.h"

class kbd_input: public matrix_keyboard, public switches {
public:
	kbd_input() { reset(); }

	void down(uint16_t key) override;
	void up(uint16_t key) override;
	void reset() override { switches::reset(); }
};
