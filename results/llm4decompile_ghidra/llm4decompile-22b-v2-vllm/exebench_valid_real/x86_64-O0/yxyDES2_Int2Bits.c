void
int_to_char4 (int val, unsigned char *p)
{
  int i;
  for (i = 0; i < 4; i++)
    p[i] = (val << i) & 1 ? 1 : 0;
}
