int sub_10f9(byte *data, size_t data_len, size_t max_len)
{
 size_t i;
 int sum = 0;

 for (i = 0; i < max_len; i++) {
  if (i == data_len)
   break;
  if (data[i] > 99)
   break;
  sum += data[i];
 }

 return sum;
}
