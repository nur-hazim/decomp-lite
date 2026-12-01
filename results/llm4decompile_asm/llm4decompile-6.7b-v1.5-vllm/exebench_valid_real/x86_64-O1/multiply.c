void sub_112e(word32 arg1, word32 arg2, struct word32_double *result)
{
 result->hi = (arg1 * arg2) & 0x7FFFFFFF;
 result->lo = (arg1 * (double)arg2 - result->hi) * 4.656612873077393e-10;
}
