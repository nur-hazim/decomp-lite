void
FUN_001010f9 (char *pb, unsigned char b)
{
  int i;
  unsigned char mask = 1;

  for (i = 7; i >= 0; i--)
    {
      pb[i] = (b & mask) ? '1' : '0';
      mask <<= 1;
    }
}
