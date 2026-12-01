static void func0(int n, const WORD *pcls, WORD *pdest, WORD *pflags)
{
    while (pcls < pcls + n)
    {
        if (*pcls)
            *pdest |= *pflags;
        pcls++;
        pdest++;
        pflags++;
    }
}
