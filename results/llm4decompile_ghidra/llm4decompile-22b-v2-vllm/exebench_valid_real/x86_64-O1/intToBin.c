void
FUN_0010112e(uint8_t FUN_0010112e_c, uint8_t * FUN_0010112e_b)
{
    uint8_t FUN_0010112e_a;
    for (FUN_0010112e_a = 0; FUN_0010112e_a < 8; FUN_0010112e_a++)
    {
        *FUN_0010112e_b = (FUN_0010112e_c & 0x80) != 0;
        FUN_0010112e_c = (FUN_0010112e_c << 1);
        FUN_0010112e_b++;
    }
}
