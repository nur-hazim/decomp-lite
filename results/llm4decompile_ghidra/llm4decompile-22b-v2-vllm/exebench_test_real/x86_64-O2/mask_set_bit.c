void SetBit(uint32_t *bitmap, uint32_t bit, bool set)
{
    if (set)
        *bitmap |= 1ULL << bit;
    else
        *bitmap &= ~(1ULL << bit);
}
