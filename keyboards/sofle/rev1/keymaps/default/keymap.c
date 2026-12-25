#ifdef OLED_DRIVER_ENABLE

void render_status(void) {
    oled_write_ln_P(PSTR("Hello!"), false);

    // oled_write_P(PSTR("Layer: "), false);

    switch (get_highest_layer(layer_state)) {
        case 0:
            oled_write_ln_P(PSTR("Base"), false);
            break;
        case 1:
            oled_write_ln_P(PSTR("Lower"), false);
            break;
        case 2:
            oled_write_ln_P(PSTR("Raise"), false);
            break;
    }
}

void render_led_status(void) {
    led_t leds = host_keyboard_led_state();

    oled_write("N", leds.num_lock);
    oled_write(" C", leds.caps_lock);
    oled_write(" S", leds.scroll_lock);
}

bool oled_task_user(void) {
    if (is_keyboard_left()) {
        render_status();
        render_led_status();
    } else {
    }

    return false;
}

#endif