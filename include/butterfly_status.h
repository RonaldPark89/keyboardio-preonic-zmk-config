/*
 * Copyright (c) 2026 Keyboardio Preonic Custom Firmware
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <zephyr/kernel.h>

enum butterfly_macro_mode {
    BUTTERFLY_MACRO_IDLE = 0,
    BUTTERFLY_MACRO_REC_1,
    BUTTERFLY_MACRO_REC_2,
    BUTTERFLY_MACRO_REC_3,
    BUTTERFLY_MACRO_PLAY_1,
    BUTTERFLY_MACRO_PLAY_2,
    BUTTERFLY_MACRO_PLAY_3,
};

void butterfly_status_refresh(void);
void butterfly_show_battery(void);
void butterfly_hide_battery(void);
void butterfly_set_macro_mode(enum butterfly_macro_mode mode);
void butterfly_show_password_length(uint8_t length);
void butterfly_show_password_success(void);
void butterfly_show_studio_unlock(void);

/* Step the butterfly LED active brightness: direction > 0 brighter, < 0 dimmer. Persisted to Flash. */
void butterfly_brightness_step(int direction);

/* USB-mode LED style toggles (only effective with CONFIG_BUTTERFLY_USB_COLOR_RAINBOW).
 * Pressing the active style's key again returns to the default pastel drift. Persisted to Flash. */
void butterfly_toggle_usb_rainbow(void);
void butterfly_toggle_usb_random(void);
