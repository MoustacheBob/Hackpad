// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layer_names {
    _BL,
    _HueL,
    _VolL,
};

enum custom_keycodes { //CK -> custom keycode, Safe range for safe assignement of bites
    CK_OPEN_CMD = SAFE_RANGE,
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┐
     * │ A │ B │ C │
     * ├───┼───┼───┤
     * │ D │ E │ F │
     * ├───┼───┼───┤
     * │ G │ H │ I │
     * └───┴───┴───┘
     */
    [_BL] = LAYOUT_ortho_3x3(
        _______             , CK_OPEN_CMD           , TO(_HueL),
        LGUI(KC_L)          , KC_F20               , QK_REPEAT_KEY,
        KC_MEDIA_PREV_TRACK , KC_MEDIA_PLAY_PAUSE   , KC_MEDIA_NEXT_TRACK
    ),
    
    
    [_HueL] = LAYOUT_ortho_3x3(
        _______ , _______ , TO(_VolL),
        _______ , _______ , _______ ,
        _______ , _______ , _______
    ),
    
    [_VolL] = LAYOUT_ortho_3x3(
        _______ , _______ , TO(_BL),
        _______ , _______ , _______ ,
        _______ , _______ , _______
    )
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [_BL]   = { ENCODER_CCW_CW(QK_UNDERGLOW_VALUE_DOWN, QK_UNDERGLOW_VALUE_UP)},
    [_HueL] = { ENCODER_CCW_CW(QK_UNDERGLOW_HUE_DOWN, QK_UNDERGLOW_HUE_UP)},
    [_VolL] = { ENCODER_CCW_CW(KC_AUDIO_VOL_DOWN, KC_AUDIO_VOL_UP)},
};
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case CK_OPEN_CMD:
            if(record->event.pressed) {
                SEND_STRING(SS_LGUI("r") SS_DELAY(100) "cmd" SS_TAP(X_ENT));
            }
            return false;
    }
    return true;
}