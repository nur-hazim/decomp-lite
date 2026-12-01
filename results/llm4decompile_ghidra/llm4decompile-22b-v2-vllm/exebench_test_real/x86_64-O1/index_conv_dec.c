void FUN_001010f9(uint8_t *b)
{
    if (b[1] >= 0x2c && b[1] <= 0x6b)
        b[1] += 0x40;
    else if (b[1] >= 0x6c && b[1] <= 0x7f)
        b[1] += 0x80;
    if (b[2] >= 0x2c && b[2] <= 0x6b)
        b[2] += 0x40;
    else if (b[2] >= 0x6c && b[2] <= 0x7f)
        b[2] += 0x80;
}
