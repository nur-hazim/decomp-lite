unsigned char FUN_001010f9(long * ptr, long size)
{
    long i = 0;
    unsigned char result = 1;
    int count = 0;

    if (size == 0)
    {
        return 1;
    }

    for (i = 0; i < size; i++)
    {
        if (*(ptr + i) > *(ptr + (i + 1) % size) )
        {
            count++;
        }
    }

    if (count > 1)
    {
        result = 0;
    }

    return result;
}
