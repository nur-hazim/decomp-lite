size_t
count_mismatches(const uint8_t *data, size_t len)
{
 size_t i, j;
 size_t count = 0;

 for (i = 0, j = len - 1; i < len / 2; i++, j--) {
  if (data[i] != data[j]) {
   count++;
  }
 }

 return count;
}
