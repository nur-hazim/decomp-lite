bool
FUN_001010f9(uint32_t *ptr, uint32_t new_val)
{
    uint32_t old_val = *ptr;
    if (old_val > new_val)
    {
        *ptr = new_val;
        return true;
    }
    return false;
}
