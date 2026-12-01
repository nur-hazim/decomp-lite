void sub_112e(word32 *a, word32 *b)
{
 word32 c;

 c = a[*b];
 a[*b - 1] *= c;
 (*b)--;
}
