bool FUN_001010f9(uint32_t *ptr, uint32_t size, uint32_t value)
{
    uint32_t index = 0;
    while (index < size)
    {
        if (ptr[index] >= value)
        {
            return false;
        }
        index += 1;
    }
    return true;
}
