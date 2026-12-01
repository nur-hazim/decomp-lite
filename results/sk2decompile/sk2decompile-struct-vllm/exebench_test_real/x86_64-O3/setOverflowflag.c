void _set_led_1(unsigned char *leds) {
  unsigned char led_on = 0x31;
  unsigned char led_1 = 0x01;
  leds[led_1] = led_on;
}
