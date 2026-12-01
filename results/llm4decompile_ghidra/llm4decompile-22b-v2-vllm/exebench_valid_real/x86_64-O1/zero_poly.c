void clear_current_block(uint8_t *current_block)
{
    for (int i = 0; i < 20; i++)
    {
        current_block[i] = 0x00;
    }
}
