void pack_bits(uint8_t byte, uint8_t *bits)
{
    for (uint8_t i = 0; i < 8; i++) {
        bits[i] = (byte & 0x80) ? 1 : 0;
        byte <<= 1;
    }
}
