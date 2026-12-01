void FUN_00101100(uint8_t * r1, uint8_t * r2)
{
    (*r1)++;
    (*r2)++;
    if (*r1 == 0x05)
        *r1 = 0;
    if (*r2 == 0x05)
        *r2 = 0;
}
