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
	bool _select_state = false;
	bool _select_candidate = false;
	uint32_t _select_changed_at = 0;
	static constexpr unsigned long DEBOUNCE_MS = 30;
};
