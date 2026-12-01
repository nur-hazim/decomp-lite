int FUN_00101100(uint64_t a,uint64_t b,uint64_t c)
{
    return a * a + b * b == c * c ||
           b * b + c * c == a * a ||
           c * c + a * a == b * b;
}
