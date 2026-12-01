void FUN_0010116e(uint8_t *arg0, uint8_t *arg1) {
    uint8_t var0_2 = (*arg0 < 0xa0) ? 0x70 : 0xb0;
    uint8_t var1_2 = (*arg1 < 0x9f) ? 0x7e : 0x7f;
    *arg0 = ((*arg0 & 0xff) - var0_2) << 1;
    *arg1 = (*arg1 & 0xff) - var1_2;
    if (*arg1 & 0x80) {
        *arg0 = (*arg0 & 0xff) - 1;
    }
    if (*arg1 & 0x80) {
        *arg1 = (*arg1 & 0xff) - 1;
    }
}
