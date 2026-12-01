void FUN_00101160(uint8_t *a, uint8_t *b)
{
    uint8_t tmp = *b;
    *a = (*a & 0xff) - (0xb0 + ((*a < 0xa0) ? 0 : 0x10));
    *a = (*a << 1) - (tmp < 0x9f);
    *b = *b - (tmp < 0x9f ? 0x1f : 0x7e);
}
