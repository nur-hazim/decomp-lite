void itoa(uint16_t n, uint8_t base, char *buffer)
{
 uint8_t i = 0;
 uint8_t j;
 uint8_t k;

 if (n == 0)
 {
  buffer[0] = '0';
  buffer[1] = '\0';
  return;
 }

 while (n > 0)
 {
  int8_t mod = (int8_t)(n % base);
  if (mod > 9)
  {
   buffer[i] = (mod-10) + 'A';
  }
  else
  {
   buffer[i] = mod + '0';
  }
  n = (n - mod) / base;
  i++;
 }

 buffer[i] = '\0';

 for (j = 0, k = i-1; j<k; j++, k--)
 {
  buffer[j] = buffer[j] ^ buffer[k];
  buffer[k] = buffer[j] ^ buffer[k];
  buffer[j] = buffer[j] ^ buffer[k];
 }
}
