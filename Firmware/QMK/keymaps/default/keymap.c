#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        // Fila superior: Copiar, Pegar, Deshacer, Abrir VS Code (F13)
        LCTL(KC_C), LCTL(KC_V), LCTL(KC_Z), KC_F13,

        // Fila inferior: Navegador atrás, Explorador, Calculadora, Abrir Arduino (F14)
        KC_WBAK,    KC_MYCM,    KC_CALC,    KC_F14
    )
};