void _set_all_leds(unsigned char *leds) {
  unsigned int i;
  unsigned char led_value = 0xff;
  for (i = 0; i < 7; i++) {
    leds[i] = led_value;
  }
}
