void FUN_00101100(uint8_t *data)
{
    if (data[1] >= 0x2c && data[1] <= 0x6b)
        data[1] += 0x40;
    else if (data[1] >= 0x6c && data[1] <= 0x7f)
        data[1] += 0x80;

    if (data[2] >= 0x2c && data[2] <= 0x6b)
        data[2] += 0x40;
    else if (data[2] >= 0x6c && data[2] <= 0x7f)
        data[2] += 0x80;
}
