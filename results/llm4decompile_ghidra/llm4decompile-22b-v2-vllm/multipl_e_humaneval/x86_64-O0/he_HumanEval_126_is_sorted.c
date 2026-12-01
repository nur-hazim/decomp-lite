bool FUN_001010f9(uint32_t *ptr,size_t size)
{
    size_t i;
    if(size <= 1) return true;
    for(i = 0; i < size - 1; i++)
    {
        if(ptr[i] > ptr[i + 1]) return false;
        if(i + 2 < size && ptr[i] == ptr[i + 2]) return false;
    }
    return true;
}
