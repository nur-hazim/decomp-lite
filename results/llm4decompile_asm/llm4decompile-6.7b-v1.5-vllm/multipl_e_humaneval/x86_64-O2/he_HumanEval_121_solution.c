size_t
bit_count(const bit_t *bits, size_t n)
{
 size_t i, count = 0;

 for (i = 0; i < n; i += 2) {
  if (bits[i] & 1)
   count += bits[i];
 }

 return count;
}
