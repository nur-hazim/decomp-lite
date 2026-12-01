char *itoa(int value, char *buffer)
{
 int idx_buffer = 0;
 int idx_number = 0;
 int divisor = 1;

 if (value == 0)
 {
  buffer[0] = '0';
  buffer[1] = 0;
  return buffer;
 }

 if (value < 0)
 {
  buffer[0] = '-';
  idx_buffer++;
  value *= -1;
 }

 while ((value / divisor) > 9)
 {
  divisor *= 10;
 }

 while (divisor != 0)
 {
  buffer[idx_buffer] = '0' + (value / divisor);
  idx_buffer++;
  divisor /= 10;
 }

 buffer[idx_buffer] = 0;

 return buffer;
}
