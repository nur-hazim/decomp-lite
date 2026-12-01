void
FUN_00101100(uint32 * a, uint32 * b, uint32 * c)
{
    uint32 t;
    t = *a;
    *a = *c;
    *c = *b;
    *b = t;
}
