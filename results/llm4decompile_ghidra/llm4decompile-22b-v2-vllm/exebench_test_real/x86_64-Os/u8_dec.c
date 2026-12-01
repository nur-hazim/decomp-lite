void
FUN_0010112c(char * p, int * pi)
{
    *pi -= 1;
    if ((p[*pi] & 0xc0) == 0x80)
    {
        *pi -= 1;
        if ((p[*pi] & 0xc0) == 0x80)
        {
            *pi -= 1;
            if ((p[*pi] & 0xc0) == 0x80)
            {
                *pi -= 1;
            }
        }
    }
}
