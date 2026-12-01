bool FUN_00101100(uint32_t *ptr,uint32_t size)
{
    uint32_t i;
    for(i=1;i<size;i++)
    {
        if(ptr[i-1]>ptr[i]) return false;
        if(i+1<size && ptr[i-1]==ptr[i+1]) return false;
    }
    return true;
}
