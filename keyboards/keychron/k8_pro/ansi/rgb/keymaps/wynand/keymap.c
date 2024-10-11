#include QMK_KEYBOARD_H
#ifdef RGB_MATRIX_ENABLE
#include "rgb_matrix.h"
#endif


// clang-format off
enum layers{
  MAC_BASE,
  MAC_FN,
  LIN_BASE,
  LIN_FN
};

#define TG_FN            TG(LIN_FN)
#define MO_FN            MO(LIN_FN)
#define MY_LAYER1        (HSV) {HSV_SPRINGGREEN}
#define MY_LAYER2        (HSV) {HSV_GREEN}
#define MY_MAC           (HSV) {HSV_RED}


// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[MAC_BASE] = LAYOUT_tkl_ansi(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______),
[MAC_FN] = LAYOUT_tkl_ansi(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______),

// Configured with https://config.qmk.fm/#/keychron/q3/ansi/LAYOUT_tkl_ansi
// and generated with ./util/docker_cmd.sh qmk json2c keychron_q3_ansi_k8_pro_ansi.json
[LIN_BASE] = LAYOUT_tkl_ansi(KC_ESC, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12, KC_PSCR, KC_F13, RGB_MOD, KC_GRV, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, KC_EQL, KC_BSPC, KC_INS, KC_HOME, KC_PGUP, KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC, KC_BSLS, KC_DEL, KC_END, KC_PGDN, KC_ESC, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, KC_QUOT, KC_ENT, KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT, KC_UP, KC_LCTL, MO_FN, KC_LALT, KC_SPC, KC_RGUI, TG_FN, MO_FN, KC_RCTL, KC_LEFT, KC_DOWN, KC_RGHT),
[LIN_FN] = LAYOUT_tkl_ansi(KC_NO, KC_BRID, KC_BRIU, KC_TRNS, KC_TRNS, RGB_VAD, RGB_VAI, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD, KC_VOLU, RGB_SPI, RGB_SPD, RGB_TOG, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, RGB_HUI, RGB_SAI, RGB_MOD, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_HOME, KC_END, KC_DEL, KC_BSPC, KC_NO, KC_NO, KC_NO, RGB_HUD, RGB_SAD, RGB_RMOD, TG_FN, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_PGDN, KC_PGUP, KC_NO, KC_NO, KC_NO, KC_TRNS, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_TRNS, KC_TRNS, KC_TRNS)
////////////////////////////////
};


// layer_state_t layer_state_set_user(layer_state_t state) {
// 	//	first number is lighting layer (as shown above)
// 	//	second number is the keymap layer number
//     rgblight_set_layer_state(1, layer_state_cmp(state, 1));
//     rgblight_set_layer_state(2, layer_state_cmp(state, 2));
//     rgblight_set_layer_state(3, layer_state_cmp(state, 3));
//     rgblight_set_layer_state(4, layer_state_cmp(state, 4));
//     return state;
// }


// bool linux_mode = false;   // Initialize global variable
// bool dip_switch_update_user(uint8_t index, bool active) {
//     if (index == 0) {  // Assuming you're using the first dip switch
//         linux_mode = active;
//     }
//     return true;  // Return true to allow further processing
// }
// bool dip_switch_update_user(uint8_t index, bool active) {
//     if(index == 0 && active) {
//         linux_mode = true;
//     } else {
//         linux_mode = false;
//     }
//     return true;
// }

HSV get_top_row_color(void) {
    switch (get_highest_layer(layer_state|default_layer_state)) {
        case LIN_BASE:
            return MY_LAYER1;
        case LIN_FN:
            return MY_LAYER2;
        default:
            return MY_MAC;
    }
}

bool rgb_matrix_indicators_user(void) {
    HSV c  = get_top_row_color();
    RGB rgb = hsv_to_rgb(c);

    // Apply color to top row (assuming row 0 is the top row)
    for (uint8_t col = 0; col < MATRIX_COLS; col++) {
        rgb_matrix_set_color(col, rgb.r, rgb.g, rgb.b);
    }

    // Allow breathing effect on other keys
    return false;
}


void matrix_init_user(void) {
    rgb_matrix_mode_noeeprom(RGB_MATRIX_BREATHING);
}
