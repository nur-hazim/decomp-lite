void DecodeImmediate(uint16_t code, uint16_t *immed, uint8_t *reg1, uint8_t *reg2)
{
    *reg2 = (code & 0x0008) >> 3;
    *reg1 = (code & 0x0006) >> 1;
    *immed = (code & 0x0001) << 8;
    *immed += code & 0x00FF;
}
