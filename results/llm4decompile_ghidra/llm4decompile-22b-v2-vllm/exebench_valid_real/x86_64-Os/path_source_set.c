void FUN_0010112c(uint8_t * ptr, uint8_t val)
{
    uint8_t oldval = *ptr;
    *ptr = (oldval & ~0xe) | (val & 0xe);
}
