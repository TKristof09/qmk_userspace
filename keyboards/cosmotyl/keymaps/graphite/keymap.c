#include QMK_KEYBOARD_H
#include "keymap_us_international.h"
#include "midi/midi.h"
#include "sendstring_us_international.h"


enum Layers
{
    _ALPHA,
    _SYM,
    _NUM,
    _NAV,
    _WIN,
    _FN,
    _MEDIA,
    _GAME,
    // _ACCENT,
    _QMK,
    _MIDI,
    // _MIDI_H,
};


enum CustomKeycodes
{
    DOT_ARROW = SAFE_RANGE,
    ESC_ALPHA,
    RUN,
    ALTTAB,

    WIN_1,
    WIN_2,
    WIN_3,
    WIN_4,
    WIN_5,
    WIN_6,
    WIN_7,
    WIN_8,
    WIN_9,
    WIN_10,
    WIN_11,
    WIN_12,
    WIN_FULL,
    WIN_MIN,
    WIN_LEFT,
    WIN_RIGHT,
    WIN_SCL,
    WIN_SCR,

    ACC_ACU,
    ACC_GRV,

    L_OCTU,
    L_OCTD,
    R_OCTU,
    R_OCTD,

    // REISUB,
};

#define SYM_WIN_LAYER LT(0, KC_1)
#define NAV_HOLD      LT(_NAV, KC_SPC)


#define N_MEH MEH_T(KC_N)
#define R_GUI LGUI_T(KC_R)
#define T_ALT LALT_T(KC_T)
#define S_CTL LCTL_T(KC_S)
#define H_CTL LCTL_T(KC_H)
#define A_ALT LALT_T(KC_A)
#define E_GUI RGUI_T(KC_E)
#define I_MEH MEH_T(KC_I)
#define G_NUM LT(_NUM, KC_G)
#define SHIFT OSM(MOD_LSFT)

#define CTL_SFT LCTL(KC_LSFT)


// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_ALPHA] = LAYOUT(
                                             US_EURO   ,KC_NO     ,ACC_GRV   ,          ACC_ACU   ,KC_COLN   ,KC_SLSH   ,
                                  KC_L      ,KC_D      ,KC_W      ,KC_Z      ,          KC_SCLN   ,KC_F      ,KC_O      ,KC_U      ,
                       KC_Q      ,R_GUI     ,T_ALT     ,S_CTL     ,G_NUM     ,          KC_Y      ,H_CTL     ,A_ALT     ,E_GUI     ,KC_J      ,
            KC_LPRN   ,N_MEH     ,KC_X      ,KC_M      ,KC_C      ,KC_V      ,          KC_K      ,KC_P      ,DOT_ARROW ,KC_COMM   ,I_MEH     ,KC_RPRN   ,
            KC_LBRC   ,KC_B      ,KC_NO     ,KC_SCLN   ,                                                      KC_DQUO   ,KC_QUOT   ,KC_MINS   ,KC_RBRC   ,

                                             KC_ENTER  ,KC_BSPC   ,SHIFT     ,          MO(_NAV)  ,KC_SPC    ,MO(_WIN)  ,
                                                        KC_ESC    ,KC_DEL    ,          KC_TAB    ,OSL(_SYM)
    ),

    [_SYM] = LAYOUT(
                                             KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,

                                  KC_TILD   ,KC_HASH   ,KC_COLN   ,KC_GRV    ,          KC_SCLN   ,KC_PERC   ,KC_SLSH   ,KC_BSLS   ,
                       KC_CIRC   ,KC_ASTR   ,KC_LBRC   ,KC_LPRN   ,KC_LCBR   ,          KC_RCBR   ,KC_RPRN   ,KC_RBRC   ,KC_DQUO   ,KC_NO     ,
            KC_NO     ,KC_AMPR   ,KC_LT     ,KC_GT     ,KC_EXLM   ,KC_PIPE   ,          KC_AT     ,KC_QUES   ,KC_EQL    ,KC_QUOT   ,KC_PLUS   ,TO(_MIDI) ,
            KC_NO     ,KC_DLR    ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,KC_NO     ,TO(_GAME) ,

                                             TO(_ALPHA),_______   ,_______   ,          _______   ,_______   ,TO(_FN)   ,
                                                        _______   ,_______   ,          _______   ,KC_NO

    ),

    [_NUM] = LAYOUT(

                                             KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,
                                  KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_7      ,KC_8      ,KC_9      ,
                       KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_0      ,KC_4      ,KC_5      ,KC_6      ,KC_NO     ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_1      ,KC_2      ,KC_3      ,KC_NO     ,KC_NO     ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,

                                             TO(_ALPHA),_______   ,KC_DOT    ,          _______   ,_______   ,KC_NO     ,
                                                        _______   ,_______   ,          _______   ,KC_NO
    ),

    [_FN] = LAYOUT(

                                             KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,
                                  KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_F7     ,KC_F8     ,KC_F9     ,
                       KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_F4     ,KC_F5     ,KC_F6     ,KC_F12    ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_F1     ,KC_F2     ,KC_F3     ,KC_F11    ,KC_NO     ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,KC_F10    ,KC_NO     ,

                                             TO(_ALPHA),_______   ,_______   ,          _______   ,_______   ,KC_NO     ,
                                                        _______   ,_______   ,          _______   ,KC_NO
    ),

    [_NAV] = LAYOUT(

                                             KC_NO     ,KC_NO     ,TO(_QMK)  ,          KC_NO     ,KC_NO     ,KC_NO     ,

                                  KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          LCTL(KC_U),KC_NO     ,KC_NO     ,KC_NO     ,
                       KC_NO     ,KC_NO     ,KC_NO     ,KC_LCTL   ,KC_LALT   ,          LCTL(KC_D),KC_LEFT   ,KC_DOWN   ,KC_UP     ,KC_NO     ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_RIGHT  ,KC_NO     ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,

                                             TO(_ALPHA),LSFT(KC_V),LCTL(KC_V),          KC_NO     ,KC_NO     ,KC_NO     ,
                                                        KC_ESC    ,KC_V      ,          KC_NO     ,KC_NO
    ),

    [_WIN] = LAYOUT(

                                             KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,
                                  KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,
                       KC_NO     ,WIN_2     ,WIN_3     ,WIN_4     ,WIN_5     ,          WIN_6     ,WIN_7     ,WIN_8     ,WIN_9     ,KC_NO     ,
            KC_NO     ,WIN_1     ,WIN_12    ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,WIN_10     ,KC_NO     ,
            KC_NO     ,WIN_11    ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,

                                             CTL_SFT   ,WIN_LEFT  ,WIN_RIGHT ,          KC_NO     ,KC_NO     ,KC_NO     ,
                                                        CTL_SFT   ,KC_NO     ,          KC_NO     ,KC_NO
    ),
    [_QMK] = LAYOUT(

                                             KC_NO     ,KC_NO     ,KC_NO     ,          KC_PWR    ,KC_NO     ,KC_NO     ,
                                  KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,
                       KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,
            KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,
            QK_BOOT   ,KC_NO     ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,

                                             TO(_ALPHA),KC_NO     ,AC_TOGG   ,          KC_NO     ,KC_NO     ,KC_NO     ,
                                                        KC_NO     ,KC_NO     ,          KC_NO     ,KC_NO
    ),

    [_GAME] = LAYOUT(
                                             KC_NO     ,KC_NO     ,ACC_GRV   ,          ACC_ACU   ,KC_COLN   ,KC_SLSH   ,
                                  KC_L      ,KC_D      ,KC_W      ,KC_Z      ,          KC_SCLN   ,KC_F      ,KC_O      ,KC_U      ,
                       KC_Q      ,KC_R      ,KC_T      ,KC_S      ,KC_G      ,          KC_Y      ,KC_H      ,KC_A      ,KC_E      ,KC_J      ,
            KC_LPRN   ,KC_N      ,KC_X      ,KC_M      ,KC_C      ,KC_V      ,          KC_K      ,KC_P      ,DOT_ARROW ,KC_COMM   ,KC_I      ,KC_RPRN   ,
            KC_LBRC   ,KC_B      ,KC_NO     ,KC_SCLN   ,                                                      KC_DQUO   ,KC_QUOT   ,KC_MINS   ,KC_RBRC   ,

                                             KC_ENTER  ,KC_BSPC   ,KC_LSFT   ,          TO(_ALPHA),KC_SPC    ,MO(_WIN)  ,
                                                        KC_ESC    ,KC_DEL    ,          KC_TAB    ,OSL(_SYM)
    ),

    [_MIDI] = LAYOUT(

                                             MI_AOFF   ,MI_VELD   ,MI_OCTD   ,          MI_OCTU   ,MI_VELU   ,TO(_ALPHA),
                                  KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,          KC_R      ,KC_NO     ,KC_NO     ,KC_NO     ,
                       KC_NO     ,KC_NO     ,KC_NO     ,MI_Gs     ,MI_As     ,          MI_Ds1    ,KC_NO     ,KC_NO     ,KC_NO     ,KC_NO     ,
            MI_Cs     ,MI_Ds     ,KC_NO     ,MI_Fs     ,MI_G      ,MI_A      ,          MI_D1     ,MI_E1     ,MI_Fs1    ,MI_Gs1    ,MI_As1    ,KC_NO     ,
            MI_C      ,MI_D      ,MI_E      ,MI_F      ,                                                      MI_F1     ,MI_G1     ,MI_A1     ,MI_B1     ,

                                             MI_SUST   ,MI_B      ,KC_NO     ,          KC_NO     ,MI_Cs1    ,MI_SUST   ,
                                                        MI_B      ,KC_NO     ,          KC_NO     ,MI_C1
    ),

    // [_MIDI] = LAYOUT(
    //
    //                                          KC_NO     ,KC_NO     ,MI_OCTD   ,          MI_OCTU   ,KC_NO     ,KC_NO     ,
    //                               MI_D1     ,MI_E1     ,MI_F1     ,MI_G1     ,          MI_E2     ,MI_F2     ,MI_G2     ,MI_A2     ,
    //                    MI_C1     ,MI_Ds     ,KC_NO     ,MI_Fs     ,MI_Gs     ,          KC_NO     ,MI_Fs1    ,MI_Gs     ,MI_As1    ,MI_B2     ,
    //         MI_VELU   ,MI_Cs     ,MI_D      ,MI_E      ,MI_F      ,MI_G      ,          MI_E1     ,MI_F1     ,MI_G1     ,MI_A1     ,KC_NO     ,MI_AOFF   ,
    //         MI_VELD   ,MI_C      ,KC_NO     ,KC_NO     ,                                                      KC_NO     ,KC_NO     ,MI_B1     ,TO(_ALPHA),
    //
    //                                          MI_SUST   ,MI_As     ,KC_NO     ,          MI_Cs1    ,MI_Ds1    ,MI_SUST   ,
    //                                                     MI_A      ,MI_B      ,          MI_C1     ,MI_D1
    // ),
    /*
    [_NUM] = LAYOUT_split_3x5_2(
            KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,      KC_PPLS,   KC_7, KC_8, KC_9, KC_NO,
            KC_DOT,  KC_PSLS, KC_PAST, KC_PMNS, KC_PPLS,    KC_0,      KC_4, KC_5, KC_6, KC_EQL,
            KC_NO,   KC_NO,   KC_COMM, KC_COMM, KC_NO,      KC_PMNS,   KC_1, KC_2, KC_3, KC_NO,

                               TO(_ALPHA), KC_BSPC,    NAV_HOLD, TO(_SYM)),

    [_NAV] = LAYOUT_split_3x5_2(
            KC_NO,      KC_NO,       KC_NO,  KC_LSFT,  KC_LCBR,      LCTL(KC_U),       KC_2,    KC_3,  KC_4, KC_NO,
            KC_NO,      KC_NO,       KC_NO,  KC_LCTL,  KC_RCBR,      LCTL(KC_D),    KC_LEFT, KC_DOWN, KC_UP, KC_RGHT,
            LSFT(KC_V), LCTL(KC_V),  KC_V,   KC_CIRC,  KC_DLR,       KC_NO,         KC_COMM, KC_SCLN, KC_NO, KC_ESC,

                                    TO(_ALPHA),  KC_LALT,      KC_NO, KC_NO),
    [_WIN] = LAYOUT_split_3x5_2(
            KC_NO, WIN_MIN,  WIN_FULL,  KC_NO,  WIN_SCL,    WIN_SCR, KC_NO, KC_NO, KC_NO, KC_NO,
            WIN_1, WIN_2,    WIN_3,     WIN_4,  WIN_5,      WIN_6,   WIN_7, WIN_8, WIN_9, WIN_0,
            KC_NO, WIN_LEFT, WIN_RIGHT, ALTTAB, KC_NO,      KC_NO,   KC_NO, KC_NO, KC_NO, KC_NO,

                            LCTL(KC_LSFT), RUN,      KC_NO, KC_NO),

    [_FN] = LAYOUT_split_3x5_2(
            TO(_QMK),   KC_NO,  KC_NO,   KC_NO,   KC_NO,      KC_NO, KC_F7, KC_F8, KC_F9, KC_F12,
            KC_NO,           KC_NO,  KC_NO,   KC_NO,   KC_NO,      KC_NO, KC_F4, KC_F5, KC_F6, KC_F11,
            KC_NO,           KC_NO,  KC_NO,   KC_NO,   KC_NO,      KC_NO, KC_F1, KC_F2, KC_F3, KC_F10,

                                    TO(_ALPHA),   RUN,        TO(_GAMING), TO(_MEDIA)),

    [_MEDIA] = LAYOUT_split_3x5_2(
            KC_NO,   KC_NO,   KC_VOLU, KC_NO,   KC_NO,      KC_NO, KC_NO,   KC_MS_BTN3, KC_NO,   KC_NO,
            KC_MUTE, KC_MPRV, KC_MPLY, KC_MNXT, KC_NO,      KC_NO, KC_MS_L, KC_MS_D,    KC_MS_U, KC_MS_R,
            KC_NO,   KC_NO,   KC_VOLD, KC_NO,   KC_NO,      KC_NO, KC_WH_L, KC_WH_D,    KC_WH_U, KC_WH_R,

                          TO(_ALPHA), KC_MS_BTN1,      KC_MS_BTN2, KC_NO),

    [_GAMING] = LAYOUT_split_3x5_2(
            KC_Q, KC_L, KC_D, KC_W, KC_Z,      TO(_ALPHA),  KC_F, KC_O, KC_U, KC_J,
            KC_N, KC_R, KC_T, KC_S, KC_G,      KC_Y,     KC_H, KC_A, KC_E, KC_I,
            KC_B, KC_X, KC_M, KC_C, KC_V,      KC_K,     KC_P, ALTTAB, KC_SLSH, KC_ESC,
                         KC_COMM, KC_BSPC,     KC_SPC,  LT(_NUM, KC_ENTER)),

    [_ACCENT] = LAYOUT_split_3x5_2(
            KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,      KC_NO, KC_NO, ACC_O,  ACC_U,  KC_NO,
            KC_DQUO, KC_CIRC, KC_QUOT, KC_GRV,  KC_NO,      KC_NO, KC_NO, ACC_A,  ACC_E,  ACC_I,
            US_SS,   KC_NO,   KC_NO,   US_CCED, KC_NO,      KC_NO, KC_NO, KC_NO,  KC_NO,  KC_NO,

                             TO(_ALPHA), KC_BSPC,      KC_SPC, OSM(MOD_LSFT)),
    */

};
// clang-format on


//////////////////////////////// COMBOS ///////////////////////////////////////
#ifdef COMB
#undef COMB
#endif

#define COMB(name, action, ...) C_##name,
enum myCombos
{
#include "combos.def"
};
#undef COMB

#define COMB(name, action, ...) const uint16_t PROGMEM name##_combo[] = {__VA_ARGS__, COMBO_END};
#include "combos.def"
#undef COMB

#define COMB(name, action, ...) [C_##name] = COMBO(name##_combo, action),
combo_t key_combos[] = {
#include "combos.def"
};
#undef COMB

#ifdef COMBO_TERM_PER_COMBO
uint16_t get_combo_term(uint16_t combo_index, combo_t* combo)
{
    switch(combo_index)
    {
    case C_enter:
        return 50;
    }

    return COMBO_TERM;
}
#endif

bool combo_should_trigger(uint16_t combo_index, combo_t* combo, uint16_t keycode, keyrecord_t* record)
{
    switch(combo_index)
    {
        // case C_ae:
        //     // Only trigger ae combo on the accent layer.
        //     if(!layer_state_is(_ACCENT))
        //     {
        //         return false;
        //     }
    }

    return true;
}

//////////////////////////////// TAP-HOLD /////////////////////////////////////
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t* record)
{
    switch(keycode)
    {
    case LGUI_T(KC_R):
    case RGUI_T(KC_E):
        return TAPPING_TERM + 100;
    default:
        return TAPPING_TERM;
    }
}

bool get_chordal_hold(uint16_t tap_hold_keycode,
                      keyrecord_t* tap_hold_record,
                      uint16_t other_keycode,
                      keyrecord_t* other_record)
{
    if(tap_hold_keycode == SYM_WIN_LAYER)
    {
        // if the other key is on the home row, then consider it a hold (this is where the buttons for switching windows are on _WIN)
        // this avoids having to hold for a long time when switching to windows that have the key on the same side as the layer switch key
        if(other_record->event.key.row % (MATRIX_ROWS / 2) == 1)
        {
            return true;
        }
    }
    if(tap_hold_keycode == NAV_HOLD)
        return true;
    if(other_keycode == SHIFT)
        return true;
    return get_chordal_hold_default(tap_hold_record, other_record);
}

///////////////////////////////////////////////////////////////////////////////
bool is_alt_tab_active = false;  // ADD this near the beginning of keymap.c
uint16_t alt_tab_timer = 0;      // we will be using them soon.

bool process_record_user(uint16_t keycode, keyrecord_t* record)
{
    const uint8_t hold_mods    = get_mods();
    const uint8_t oneshot_mods = get_oneshot_mods();
    const uint8_t mods         = hold_mods | oneshot_mods;
    switch(keycode)
    {
    // These become dead keys with US International layout but i only want that on the accent layer, so just send a space after the dead key
    // if it is not the accent layer
    case KC_QUOT:
    case KC_GRV:
    case KC_DQUO:
    case KC_TILD:
    case KC_CIRC:
        if(record->event.pressed)
        {
            // if(!layer_state_is(_ACCENT))
            {
                tap_code16(keycode);
                tap_code16(KC_SPC);
            }
            // else
            // {
            //     tap_code16(keycode);
            // }
        }
        return false;
    case ACC_ACU:
        // make a version to be able to send the dead key version of quote for acute accent
        if(record->event.pressed)
        {
            tap_code16(KC_QUOT);
        }
        return false;
    case ACC_GRV:
        // make a version to be able to send the dead key version of grave for grave accent
        if(record->event.pressed)
        {
            tap_code16(KC_GRV);
        }
        return false;
    case KC_COMM:
        if(record->event.pressed)
        {
            if((mods & MOD_MASK_SHIFT) && layer_state_is(_ALPHA))
            {
                // Intercept Shift + Comma on _ALPHA → send Quote + Space
                del_oneshot_mods(MOD_MASK_SHIFT);
                unregister_mods(MOD_MASK_SHIFT);
                tap_code16(KC_QUOT);
                tap_code16(KC_SPC);
                register_mods(hold_mods);  // Restore held mods
                return false;
            }
            // let normal KC_COMM fall through to allow for key repeat
        }
        return true;
    // case NAV_SYMBOL_LAYER:
    //     if(record->event.pressed)
    //     {
    //         if(mods & MOD_MASK_SHIFT)
    //         {
    //             layer_move(_NAV);
    //             // remove shift otherwise it will affect the vim shortcuts
    //             unregister_mods(MOD_MASK_SHIFT);
    //             del_oneshot_mods(MOD_MASK_SHIFT);
    //         }
    //         else
    //         {
    //             layer_move(_SYM);
    //         }
    //     }
    //     return false;
    case SYM_WIN_LAYER:
        if(record->tap.count > 0)  // tap
        {
            if(record->event.pressed)
            {
                // tap press
                layer_move(_SYM);
            }
            else
            {
                // tap release
            }
        }
        else  // hold
        {
            // emulate a momentary layer hold key, like MO
            if(record->event.pressed)
            {
                // hold press
                layer_move(_WIN);
            }
            else
            {
                // hold release
                layer_move(_ALPHA);
            }
        }
        return false;
    case DOT_ARROW:
        if(record->event.pressed)
        {
            if(mods & MOD_MASK_SHIFT)
            {
                // Shift is held → send "->"
                del_oneshot_mods(MOD_MASK_SHIFT);
                unregister_mods(MOD_MASK_SHIFT);
                SEND_STRING("->");
                register_mods(hold_mods);
                return false;  // Custom behavior, no repeat needed
            }
            else
            {
                // Regular press → manually register the '.' key (KC_DOT)
                register_code(KC_DOT);
                return false;
            }
        }
        else
        {
            // Key released → unregister '.'
            unregister_code(KC_DOT);
            return false;
        }
    case ESC_ALPHA:
        if(record->event.pressed)
        {
            layer_move(_ALPHA);
            tap_code16(KC_ESC);
        }
        return false;
    case RUN:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LCTL(SS_LSFT(SS_LGUI(SS_LALT(" ")))));
            layer_move(_ALPHA);
        }
        return false;
    case ALTTAB:
        if(record->event.pressed)
        {
            if(!is_alt_tab_active)
            {
                is_alt_tab_active = true;
                register_code(KC_LALT);
            }
            alt_tab_timer = timer_read();
            register_code(KC_TAB);
        }
        else
        {
            unregister_code(KC_TAB);
        }
        return true;

    case WIN_1:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F1)));
        }
        return false;
    case WIN_2:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F2)));
        }
        return false;
    case WIN_3:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F3)));
        }
        return false;
    case WIN_4:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F4)));
        }
        return false;
    case WIN_5:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F5)));
        }
        return false;
    case WIN_6:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F6)));
        }
        return false;
    case WIN_7:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F7)));
        }
        return false;
    case WIN_8:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F8)));
        }
        return false;
    case WIN_9:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F9)));
        }
        return false;
    case WIN_10:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F10)));
        }
        return false;
    case WIN_11:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F11)));
        }
        return false;
    case WIN_12:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_F12)));
        }
        return false;
    case WIN_FULL:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_UP)));
        }
        return false;
    case WIN_MIN:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_DOWN)));
        }
        return false;
    case WIN_LEFT:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_LEFT)));
        }
        return false;
    case WIN_RIGHT:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_TAP(X_RIGHT)));
        }
        return false;
    case WIN_SCL:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_LSFT(SS_TAP(X_LEFT))));
        }
        return false;
    case WIN_SCR:
        if(record->event.pressed)
        {
            SEND_STRING(SS_LGUI(SS_LSFT(SS_TAP(X_RIGHT))));
        }
        return false;

    // case REISUB:
    //     if(record->event.pressed)
    //     {
    //         register_code(KC_LALT);
    //         tap_code16(KC_SYRQ);
    //         wait_ms(10);
    //         tap_code16(KC_R);
    //         wait_ms(2000);
    //         tap_code16(KC_E);
    //         wait_ms(2000);
    //         tap_code16(KC_I);
    //         wait_ms(2000);
    //         tap_code16(KC_S);
    //         wait_ms(2000);
    //         tap_code16(KC_U);
    //         wait_ms(2000);
    //         tap_code16(KC_B);
    //         unregister_code(KC_LALT);
    //     }
    //     return false;
    default:
        return true;
    }
    return true;
}

void matrix_scan_user(void)
{
    if(is_alt_tab_active)
    {
        if(timer_elapsed(alt_tab_timer) > 1000)
        {
            unregister_code(KC_LALT);
            is_alt_tab_active = false;
        }
    }
}
