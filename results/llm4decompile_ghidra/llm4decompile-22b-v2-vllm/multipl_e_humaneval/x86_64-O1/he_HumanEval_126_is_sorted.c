bool FUN_001010f9(uint32_t *ptr,uint32_t size)
{
    uint32_t i;
    for(i=1;i<size;i++)
    {
        if(ptr[i-1]>ptr[i])
        {
            return false;
        }
        if(i<size && ptr[i-1]==ptr[i])
        {
            return false;
        }
    }
    return true;
}
