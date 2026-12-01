void
FUN_001010f9(uint8_t b1, uint8_t b2, uint8_t *b3, uint16_t *b4, uint8_t *b5)
{
    *b5 = 0;
    if ((b1 & 0x04) != 0) {
        *b5 = 1;
    }
    *b3 = (b1 >> 3);
    *b4 = ((b1 & 0x03) << 8) + b2;
}
