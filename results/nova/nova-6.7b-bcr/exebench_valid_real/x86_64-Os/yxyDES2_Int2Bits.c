void func0(uint8_t byte, uint8_t *bitstring) {
    for (int i = 0; i < 4; ++i) {
        bitstring[i] = (byte << i) >> 3 & 1;
    }
}
