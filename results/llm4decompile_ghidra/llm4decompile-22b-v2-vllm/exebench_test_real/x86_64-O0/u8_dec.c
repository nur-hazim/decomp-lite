int
FUN_0010116e(char * p, int * pi)
{
    *pi -= 1;
    if ((((p[*pi] & 0xc0) == 0x80) ? 1 : 0))
    {
        *pi -= 1;
        if ((((p[*pi] & 0xc0) == 0x80) ? 1 : 0))
        {
            *pi -= 1;
            if ((((p[*pi] & 0xc0) == 0x80) ? 1 : 0))
            {
                *pi -= 1;
            }
        }
    }
    return *pi;
}
