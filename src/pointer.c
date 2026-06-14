// SPDX-License-Identifier: GPL-3.0-only

#include "pointer.h"

#include "state.h"

void move_pointer(
    struct state *state, uint32_t x, uint32_t y, enum click click
) {
    pointer_wlr_move(state, x, y, click);
}

void drag_pointer(
    struct state *state, uint32_t start_x, uint32_t start_y, uint32_t end_x,
    uint32_t end_y
) {
    pointer_wlr_drag(state, start_x, start_y, end_x, end_y);
}
