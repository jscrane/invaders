#pragma once

#include <machine.h>

#include "switches.h"

class SNES;

class snes_input: public Pollable, public switches {
public:
	snes_input(SNES &snes): _snes(snes) {}

	void poll() override;

private:
	SNES &_snes;

	bool _select_was_pressed = false;
};
