U8*
get_le_U8(U8* ptr, const U8* max, const U8* min)
{
    U8 i;
    U8 tmp[14];
    U8 *tptr = tmp;
    U8 status = 0;
    U8 cksum = 0;

    for (i = 0; i < 14; i++)
        tmp[i] = 0;

    for (i = 1; i < min; i++)
    {
        if (ptr < max)
        {
            if (*ptr > cksum)
            {
                cksum = *ptr;
                status = 1;
            }
            else if (*ptr < cksum)
            {
                status = 1;
            }
        }
        else
        {
            status = 1;
        }
        ptr++;
    }

    if (status)
        *tptr = 2;
    else
        *tptr = 0;

    tptr++;

    for (i = 0; i < 14; i++)
        *ptr++ = tmp[i];

    return ptr;
}
