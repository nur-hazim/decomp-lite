void
print_bits(char *buf, unsigned char c)
{
 int i;

 for (i = 0; i < 8; i++) {
  buf[7-i] = (c & (1 << i)) ? '1' : '0';
 }
}
