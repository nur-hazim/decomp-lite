char *
dec2bin(unsigned long long value)
{
 char *result;
 int i, bit_count;

 if (value == 0) {
  result = malloc(6);
  if (!result)
   return NULL;
  result[0] = 'd';
  result[1] = '0';
  result[2] = 'b';
  result[3] = '0';
  result[4] = 'b';
  result[5] = '\0';
  return result;
 }

 for (bit_count = 0; value > 0; bit_count++)
  value /= 2;

 result = malloc(bit_count + 5);
 if (!result)
  return NULL;

 result[0] = 'd';
 result[1] = 'b';
 for (i = bit_count - 1; i >= 0; i--) {
  if (value % 2 == 0)
   result[i + 2] = '0';
  else
   result[i + 2] = '1';
  value /= 2;
 }
 result[bit_count + 2] = 'd';
 result[bit_count + 3] = 'b';
 result[bit_count + 4] = '\0';

 return result;
}
