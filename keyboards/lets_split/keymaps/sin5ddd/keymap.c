#include QMK_KEYBOARD_H
#include "action_layer.h"
#include "keymap_common.h"

// マウス系のキーコードは新しい版で名前が変わった。動きは同じ。
#define KC_MS_U MS_UP
#define KC_MS_D MS_DOWN
#define KC_MS_L MS_LEFT
#define KC_MS_R MS_RGHT
#define KC_WH_U MS_WHLU
#define KC_WH_D MS_WHLD
#define KC_WH_L MS_WHLL
#define KC_WH_R MS_WHLR
#define KC_BTN1 MS_BTN1
#define KC_BTN2 MS_BTN2
#define KC_BTN3 MS_BTN3
#define KC_BTN4 MS_BTN4
#define KC_BTN5 MS_BTN5
#define KC_ACL0 MS_ACL0
#define KC_ACL1 MS_ACL1
#define KC_ACL2 MS_ACL2
//extern keymap_config_t keymap_config;

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.
#define _QWERTY 0
#define _LOWER 1
#define _KEYPAD 2
#define _SUPER 4
#define _MOUSE 8


enum custom_keycodes {
  QWERTY = SAFE_RANGE,
  LOWER,
  KEYPAD,
  SUPER,
  MOUSE,
};

void keyboard_post_init_user(void) {
  // 希望する動作に合わせて値をカスタマイズします
  debug_enable=true;
  debug_matrix=true;
  //debug_keyboard=true;
  //debug_mouse=true;
}
#define SP_Q LT(_SUPER, KC_Q)
#define SP_Z LT(_MOUSE, KC_Z)
#define SP_B LT(_KEYPAD, KC_B)
#define SP_ENT LT(_LOWER, KC_ENT)
#define WS_LFT G(C(KC_LEFT))
#define WS_RGT G(C(KC_RIGHT))

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT_ortho_4x12(
    KC_1,  KC_2, KC_3, KC_4, KC_5,  GUI_T(KC_ESC), /* */  KC_BSPC, KC_6, KC_7, KC_8,    KC_9,   KC_0, \
    SP_Q,  KC_W, KC_E, KC_R, KC_T,  KC_LALT,       /* */  KC_BSLS, KC_Y, KC_U, KC_I,    KC_O,   KC_P, \
    KC_A,  KC_S, KC_D, KC_F, KC_G,  CTL_T(KC_TAB), /* */  KC_QUOT, KC_H, KC_J, KC_K,    KC_L,   KC_SCLN, \
    KC_Z,  KC_X, KC_C, KC_V, SP_B, SFT_T(KC_SPC),  /* */  SP_ENT,  KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH
  ),
  [_LOWER] = LAYOUT_ortho_4x12(
    KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,  /*   */ KC_BSPC, KC_DEL,  _______, _______, G(KC_F24), LCA(KC_DEL), \
    KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12, /*   */ KC_LNG1, KC_RBRC, KC_BSLS, S(KC_INT1), S(KC_SCLN), S(KC_INT3), \
    KC_LSFT, _______, KC_PGUP, KC_PGDN, _______, C(KC_TAB),/* */ KC_LNG2, S(KC_RBRC), S(KC_BSLS), KC_MINS, S(KC_MINS), KC_QUOT, \
    KC_LCTL, KC_LALT, _______, _______, _______, S(KC_SPC),/* */ _______, S(KC_LBRC), S(KC_EQL), KC_LABK, KC_RABK,   KC_RCTL
  ),
  // 日本語配列では Shift+@ が ` 、Shift+^ が ~ になる。
  [_KEYPAD] = LAYOUT_ortho_4x12(
    KC_KP_7, KC_KP_8, KC_KP_9, KC_PPLS, KC_BSPC,  KC_DEL, /* */ KC_BSPC, _______,  _______, _______, KC_INS, KC_NUM, \
    KC_KP_4, KC_KP_5, KC_KP_6, KC_PMNS, KC_TAB,  KC_LSFT, /* */ XXXXXXX, _______, KC_PGDN, KC_PGUP, _______, KC_LALT, \
    KC_KP_1, KC_KP_2, KC_KP_3, KC_PAST, KC_ENT,  KC_LCTL, /* */ KC_HOME, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_END, \
    KC_KP_0, KC_PDOT, KC_COMM, KC_PSLS, _______, KC_LNG2, /* */ KC_LSFT, KC_LCTL, KC_LALT, XXXXXXX, KC_LCTL,  KC_LGUI
  ),
  [_SUPER] = LAYOUT_ortho_4x12(
    S(KC_LBRC), WS_LFT, WS_RGT, XXXXXXX, XXXXXXX, XXXXXXX,       /* */XXXXXXX, XXXXXXX,       XXXXXXX,        XXXXXXX,        XXXXXXX,    QK_BOOT, \
    _______, KC_WH_L, KC_WH_U, KC_WH_D, KC_WH_R, XXXXXXX,       /* */XXXXXXX, XXXXXXX,       XXXXXXX,        XXXXXXX,        XXXXXXX,    XXXXXXX, \
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,       /* */XXXXXXX, C(S(KC_LEFT)), C(S(KC_DOWN)),  C(S(KC_UP)),    C(S(KC_RIGHT)), XXXXXXX, \
    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,/* */XXXXXXX, XXXXXXX,       XXXXXXX,        XXXXXXX,        XXXXXXX,    KC_NUM
  ),
  [_MOUSE] = LAYOUT_ortho_4x12(
    KC_ACL0, KC_ACL1, KC_ACL2, _______, _______, _______,  _______, _______, KC_ACL0, KC_ACL1, KC_ACL2, _______, \
    _______, KC_WH_U, KC_MS_U, KC_WH_D, _______, _______,  _______, KC_WH_L, KC_WH_D, KC_WH_U, KC_WH_R, _______, \
    KC_WH_L, KC_MS_L, KC_MS_D, KC_MS_R, KC_WH_R, _______,  KC_BTN2, KC_MS_L, KC_MS_D, KC_MS_U, KC_MS_R, KC_BTN1,\
    _______, KC_BTN3, KC_BTN4, KC_BTN5, KC_BTN1, KC_BTN2,  KC_BTN1, _______, KC_BTN3, KC_BTN4, KC_BTN5, KC_BTN2
  ),
};

// 通常レイヤーの記号だけ、日本語配列でも米国配列のときと同じ文字になるようにする。
// Shift を押した大文字化はそのまま残す。
#define JIS_LAYER (1 << _QWERTY)
const key_override_t jis_at   = ko_make_with_layers(MOD_MASK_SHIFT, KC_2,    KC_LBRC,    JIS_LAYER);
const key_override_t jis_circ = ko_make_with_layers(MOD_MASK_SHIFT, KC_6,    KC_EQL,     JIS_LAYER);
const key_override_t jis_ampr = ko_make_with_layers(MOD_MASK_SHIFT, KC_7,    S(KC_6),    JIS_LAYER);
const key_override_t jis_astr = ko_make_with_layers(MOD_MASK_SHIFT, KC_8,    S(KC_QUOT), JIS_LAYER);
const key_override_t jis_lprn = ko_make_with_layers(MOD_MASK_SHIFT, KC_9,    S(KC_8),    JIS_LAYER);
const key_override_t jis_rprn = ko_make_with_layers(MOD_MASK_SHIFT, KC_0,    S(KC_9),    JIS_LAYER);
const key_override_t jis_bsls = ko_make_with_layers_and_negmods(0, KC_BSLS, KC_INT3,    JIS_LAYER, MOD_MASK_SHIFT);
const key_override_t jis_pipe = ko_make_with_layers(MOD_MASK_SHIFT, KC_BSLS, S(KC_INT3), JIS_LAYER);
const key_override_t jis_quot = ko_make_with_layers_and_negmods(0, KC_QUOT, S(KC_7),    JIS_LAYER, MOD_MASK_SHIFT);
const key_override_t jis_dquo = ko_make_with_layers(MOD_MASK_SHIFT, KC_QUOT, S(KC_2),    JIS_LAYER);
const key_override_t jis_coln = ko_make_with_layers(MOD_MASK_SHIFT, KC_SCLN, KC_QUOT,    JIS_LAYER);

const key_override_t *key_overrides[] = {
    &jis_at,
    &jis_circ,
    &jis_ampr,
    &jis_astr,
    &jis_lprn,
    &jis_rprn,
    &jis_bsls,
    &jis_pipe,
    &jis_quot,
    &jis_dquo,
    &jis_coln,
};

void persistent_default_layer_set(uint16_t default_layer){
  eeconfig_update_default_layer(default_layer);
  default_layer_set(default_layer);
}
