int
FUN_0010112c(uint32_t a, uint32_t b, uint32_t c, uint32_t * d)
{
    uint32_t e;
    if (a > b) {
        e = a;
        c = 0;
    } else {
        e = b;
    }
    *d = c;
    return e;
}
