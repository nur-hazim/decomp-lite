int
FUN_00101160(unsigned char * p, int * p_04)
{
    int i;
    if (*p_04 >= 100) {
        return -1;
    }
    i = p[*p_04];
    *p_04 -= 1;
    return i;
}
