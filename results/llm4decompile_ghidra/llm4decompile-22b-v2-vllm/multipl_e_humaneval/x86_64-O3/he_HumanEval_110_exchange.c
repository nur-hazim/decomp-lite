char *
cmp_bignum(uint32_t *a, size_t alen, uint32_t *b, size_t blen)
{
 size_t i;
 size_t acount = 0;
 size_t bcount = 0;

 for (i = 0; i < alen; i++) {
  if (a[i] % 2)
   acount++;
 }
 for (i = 0; i < blen; i++) {
  if (b[i] % 2)
   bcount++;
 }

 return (acount > bcount) ? ">" : "<";
}
