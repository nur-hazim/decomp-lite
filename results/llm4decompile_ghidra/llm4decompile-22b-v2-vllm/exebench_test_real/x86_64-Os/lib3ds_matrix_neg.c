void scramble_key(uint8_t *key)
{
    uint8_t mask = 0x80;
    uint8_t i, j;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            key[i * 4 + j] ^= mask;
        }
    }
}
