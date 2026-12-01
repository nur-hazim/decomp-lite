void FUN_0010112e(uint8_t *a, uint8_t *b)
{
    uint8_t tmp = *b;
    *a = (*a - (((*a) > (0x9F)) ? (0xB0) : (0xF0))) * 2 - (((tmp) > (0x9E)) ? (0) : (1));
    *b = *b - (((tmp) > (0x9E)) ? (0x7E) : (0x1F));
}
