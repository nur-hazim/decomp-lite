void sub_10f9(word32 *a, word32 *b, word32 c)
{
 word32 tmp = *a;
 *a = c - *b;
 *b = c - tmp;
}
