#pragma once

#include <machine.h>
#include <debounce.h>

#include "switches.h"

class SNES;

class snes_input: public Pollable, public switches {
public:
	snes_input(SNES &snes): _snes(snes) {}
	void poll() override;

private:
	SNES &_snes;
	Debounce _pause;
};
