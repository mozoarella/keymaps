/* Copyright 2022 Binepad (@binpad) */
/* SPDX-License-Identifier: GPL-2.0-or-later */

#include QMK_KEYBOARD_H

enum {
    _L0,
    _L1,
    _L2
} keyboard_layers;

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_L0] = LAYOUT_ortho_1x1(
        TD(0)
    ),

    [_L1] = LAYOUT_ortho_1x1(
        _______
    ),

    [_L2] = LAYOUT_ortho_1x1(
        _______
    )
};

void keyboard_post_init_user(void) {
    vial_tap_dance_entry_t td0 = { KC_MPLY, MO(1), KC_NO,  MO(2), TAPPING_TERM }; 
    dynamic_keymap_set_tap_dance(0, &td0);     
};


#if defined(ENCODER_MAP_ENABLE)

const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [_L0] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_L1] = { ENCODER_CCW_CW(KC_MPRV, KC_MNXT) },
    [_L2] = { ENCODER_CCW_CW(KC_NO, QK_MACRO_0) }
};

#endif

