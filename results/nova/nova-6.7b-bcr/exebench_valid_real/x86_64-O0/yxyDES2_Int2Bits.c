void func0(uint8_t byte, uint8_t *bitstring) {
    uint8_t i = 0;
    for (i = 0; i < 4; i++) {
        bitstring[i] = (byte << i) / 8;
    }
}
