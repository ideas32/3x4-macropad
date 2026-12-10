// Copyright 2023 Kean Li (@ideas32)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum custom_keycodes { PAD_BREATHE = SAFE_RANGE };

enum layers {
    _BASE,
    _RAISE
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
                 KC_7   , KC_8   , KC_9   ,
                 KC_4   , KC_5   , KC_6   ,
                 KC_1   , KC_2   , KC_3   ,
    MO(_RAISE),  KC_0   , KC_DOT , KC_ENT ),
    [_RAISE] = LAYOUT(
                 PAD_BREATHE, RM_VALU, RM_NEXT,
                 RM_TOGG, RM_VALD, VK_TOGG,
                 _______, _______, _______,
        _______, _______, _______, _______)
};

#ifdef ENCODER_MAP_ENABLE
    const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
        [_BASE] = {ENCODER_CCW_CW(KC_UP, KC_DOWN)},
        [_RAISE] = {ENCODER_CCW_CW(KC_VOLU, KC_VOLD)}
    };
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode == PAD_BREATHE) {
        if (record->event.pressed) {
            rgb_matrix_mode(RGB_MATRIX_BREATHING);
        }
        return false;
    }
    return true;
}
