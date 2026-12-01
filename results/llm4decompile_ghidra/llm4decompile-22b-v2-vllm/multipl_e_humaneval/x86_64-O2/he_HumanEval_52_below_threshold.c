bool FUN_00101100(uint32_t *ptr,uint32_t size,uint32_t value)
{
    uint32_t i;
    for(i=0;i<size;i++)
    {
        if(ptr[i]>=value)
        {
            return false;
        }
    }
    return true;
}
