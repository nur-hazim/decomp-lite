bool FUN_001010f9(uint32_t *ptr,uint32_t size)
{
    uint32_t i;
    for(i=0;i<size-1;i++)
    {
        if(ptr[i]>ptr[i+1])
        {
            return false;
        }
        if(i+2<size)
        {
            if(ptr[i]==ptr[i+1] && ptr[i]==ptr[i+2])
            {
                return false;
            }
        }
    }
    return true;
}
