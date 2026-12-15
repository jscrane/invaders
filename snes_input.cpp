#include <snes.h>
#include "snes_input.h"

void snes_input::poll() {

	uint16_t buttons = _snes.read();

	_p1_left  = buttons & SNES::LEFT;
	_p1_right = buttons & SNES::RIGHT;
	_p1_shoot = buttons & SNES::R;

	_p2_left  = buttons & SNES::B;
	_p2_right = buttons & SNES::A;
	_p2_shoot = buttons & SNES::L;

	_coin = buttons & SNES::X;
	_p1_start = buttons & SNES::START;
	_p2_start = buttons & SNES::Y;

	bool select = buttons & SNES::SELECT;
	uint32_t now = _machine->microseconds() * 1000;

	if (select != _select_candidate) {
		_select_candidate = select;
		_select_changed_at = now;
	}

	if (select != _select_state && now - _select_changed_at >= DEBOUNCE_MS) {
		_select_state = select;
		if (_select_state)
			_paused = !_paused;
	}
}
