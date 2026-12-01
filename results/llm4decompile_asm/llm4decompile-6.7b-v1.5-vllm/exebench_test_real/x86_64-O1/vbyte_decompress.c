int sub_10f9(char *a, char *b, int *c)
{
 int i;

 *c = 0;
 for (i = 0; a < b && (unsigned char)*a < 0x80; i++)
  *c += (*a++ & 0x7f) << (i * 7);
 if (a == b)
  return 0;
 *c += (*a & 0x7f) << (i * 7);
 return i + 1;
}
