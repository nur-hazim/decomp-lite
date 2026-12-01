void FUN_00101100(uint32_t *a, uint32_t *b, uint32_t c)
{
    uint32_t d;
    d = *a;
    *a = c - *b;
    *b = c - d;
}
