// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers {
    _NUMPAD,
    _RGB,
    _FUNC
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[_NUMPAD] = LAYOUT(
    KC_P7,   KC_P8,   KC_P9,   TO(_RGB),
    KC_P4,   KC_P5,   KC_P6,   KC_PPLS,
    KC_P1,   KC_P2,   KC_P3,   KC_PENT,
    KC_P0,   KC_P0,   KC_PDOT, KC_PENT
),

[_RGB] = LAYOUT(
    RM_TOGG, RM_HUEU, RM_HUED, TO(_FUNC),
    RM_SATU, RM_SATD, RM_VALU, RM_VALD,
    RM_NEXT, RM_PREV, RM_SPDU, RM_SPDD,
    KC_NO,  KC_NO,  KC_NO, KC_NO
),


[_FUNC] = LAYOUT(
    KC_F1,  KC_F2,  KC_F3,  TO(_NUMPAD),
    KC_F4,  KC_F5,  KC_F6,  KC_F7,
    KC_F8,  KC_F9,  KC_F10, KC_F11,
    KC_F12, KC_NO,  KC_NO,  KC_NO
)

};
/*
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index != 0) {
        return false;
    }

    switch (get_highest_layer(layer_state | default_layer_state)) {

        case _NUMPAD:
            tap_code(clockwise ? KC_VOLD : KC_VOLU);
            break;

        case _RGB:
            if (clockwise) {
                rgb_matrix_step_reverse();
            } else {
                rgb_matrix_step();
            }
            break;

        case _FUNC:
            tap_code(clockwise ? MS_WHLU : MS_WHLD);
            break;
    }

    return false;
}
*/
#ifdef OLED_ENABLE
bool oled_task_user(void) {
    // Host Keyboard Layer Status
    oled_write_P(PSTR("Layer: "), false);

    switch (get_highest_layer(layer_state)) {
        case _NUMPAD:
            oled_write_P(PSTR("Numpad/Vol\n"), false);
            break;
        case _RGB:
            oled_write_P(PSTR("RGB/Animation\n"), false);
            break;
        case _FUNC:
            oled_write_P(PSTR("FN/Scroll\n"), false);
            break;
        default:
            // Or use the write_ln shortcut over adding '\n' to the end of your string
            oled_write_ln_P(PSTR("Undefined"), false);
    }

    return false;
}
#endif


#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_NUMPAD] = { ENCODER_CCW_CW(KC_VOLU, KC_VOLD) },
    [_RGB]    = { ENCODER_CCW_CW(RM_NEXT, RM_PREV) },
    [_FUNC]   = { ENCODER_CCW_CW(MS_WHLD, MS_WHLU) },
};
#endif