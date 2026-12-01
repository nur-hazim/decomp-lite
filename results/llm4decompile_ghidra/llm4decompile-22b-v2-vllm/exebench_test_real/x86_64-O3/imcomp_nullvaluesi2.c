int FUN_00101100(short *p, long size, short from, short to, int *p_err_code)
{
    long i;
    for (i = 0; i < size; i++)
        if (*(p + i) == from)
            *(p + i) = to;
    return *p_err_code;
}
