#include QMK_KEYBOARD_H
#ifdef RGB_MATRIX_ENABLE
#include "rgb_matrix.h"
#endif

// To future me:
// to Build this firmware see the flash.sh script in the root directory, you're welcome :-)

// clang-format off
enum layers{
    MAC_BASE,
    MAC_FN,
    LIN_BASE,
    LIN_FN,
    LIN_MOUSE
};

#define TG_FN            TG(LIN_FN)
#define MO_FN            MO(LIN_FN)
#define LT_SPC_FN        LT(LIN_FN,KC_SPC)
#define MO_MOUSE         MO(LIN_MOUSE)
#define TG_MOUSE         TG(LIN_MOUSE)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_tkl_ansi(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______),
    [MAC_FN]   = LAYOUT_tkl_ansi(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______),

    // Configured with https://config.qmk.fm/#/keychron/q3/ansi/LAYOUT_tkl_ansi
    // and generated with ./util/docker_cmd.sh qmk json2c keyboards/keychron/k8_pro/ansi/rgb/keymaps/wynand/keychron_k8_pro_ansi.json
    // vvvvvvvvv
    [LIN_BASE] = LAYOUT_tkl_ansi(KC_ESC, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12, KC_PSCR, KC_F13, RGB_MOD, KC_GRV, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, KC_EQL, KC_BSPC, KC_INS, KC_HOME, KC_PGUP, KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC, KC_BSLS, KC_DEL, KC_END, KC_PGDN, KC_ESC, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, KC_QUOT, KC_ENT, KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT, KC_UP, KC_LCTL, KC_LGUI, KC_LALT, LT_SPC_FN, KC_RGUI, TG_FN, MO_FN, KC_RCTL, KC_LEFT, KC_DOWN, KC_RGHT),
    [LIN_FN] = LAYOUT_tkl_ansi(TG_FN, KC_BRID, KC_BRIU, KC_TRNS, KC_TRNS, RGB_VAD, RGB_VAI, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD, KC_VOLU, RGB_SPI, RGB_SPD, RGB_TOG, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, RGB_HUI, RGB_SAI, RGB_MOD, KC_NO, KC_HOME, KC_END, KC_NO, KC_NO, KC_NO, KC_HOME, KC_END, KC_BSPC, KC_DEL, KC_DEL, KC_NO, KC_NO, KC_NO, RGB_HUD, RGB_SAD, RGB_RMOD, TG_FN, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_PGDN, KC_PGUP, KC_NO, KC_NO, KC_NO, KC_NO, KC_TRNS, KC_NO, KC_NO, KC_NO, KC_NO, TG_MOUSE, TG_FN, KC_NO, KC_NO, KC_TRNS, KC_TRNS, KC_TRNS),
    [LIN_MOUSE] = LAYOUT_tkl_ansi(TG_MOUSE, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_WH_D, KC_WH_U, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, TG_MOUSE, KC_BTN1, KC_BTN2, KC_BTN3, KC_NO, KC_NO, KC_MS_L, KC_MS_D, KC_MS_U, KC_MS_R, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO)
    // ^^^^^^^^^
};

///////////////////////////////////////////////////////////////////////
const uint8_t HIGHLIGHT_KEYS[] = {54, 57, 79};

#define MY_LAYER1        (HSV) {HSV_SPRINGGREEN}
#define MY_LAYER2        (HSV) {HSV_YELLOW}
#define MY_LAYER3        (HSV) {HSV_PURPLE}
#define MY_MAC           (HSV) {HSV_BLACK}
#define BASE_COLOR       (HSV) {HSV_TEAL}
#define SPEC_KEYS        (HSV) {HSV_WHITE}

HSV get_top_row_color(void) {
    switch (get_highest_layer(layer_state | default_layer_state)) {
        case LIN_BASE:
            return MY_LAYER1;
        case LIN_FN:
            return MY_LAYER2;
        case LIN_MOUSE:
            return MY_LAYER3;
        default:
            return MY_MAC;
    }
}

bool is_base_mode(void) {
    switch (get_highest_layer(layer_state | default_layer_state)) {
        case LIN_BASE:
            return true;
        default:
            return false;
    }
}

bool rgb_matrix_indicators_user(void) {
    if (!is_base_mode()) {
        // Change entire keyboard when in a special layer
        RGB c1 = hsv_to_rgb(get_top_row_color());
        rgb_matrix_set_color_all(c1.r, c1.g, c1.b);

        // Apply white to selected keys
        for ( uint8_t i = 0; i < sizeof(HIGHLIGHT_KEYS); i++) {
            RGB c2 = hsv_to_rgb(SPEC_KEYS);
            rgb_matrix_set_color(HIGHLIGHT_KEYS[i], c2.r,  c2.g, c2.b);
        }
    }

    // Allow other effects
    return false;
}


uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_SPC:
            return 350;
        default:
            return TAPPING_TERM;  // Default tapping term for all other keys
    }
}
