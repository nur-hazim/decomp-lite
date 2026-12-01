bool FUN_001010f9(int32_t *ptr,size_t size)
{
    size_t i,j;
    for(i = 0; i < size; i++)
        for(j = i + 1; j < size; j++)
            if(ptr[i] + ptr[j] == 0)
                return true;
    return false;
}
