void FUN_001010f9(uint8_t *source)
{
 int i;
 for (i = 1; i < 3; i++)
 {
  if (source[i] >= 0x2C && source[i] <= 0x6B)
  {
   source[i] += 0x40;
  }
  else if (source[i] >= 0x6C && source[i] <= 0x7F)
  {
   source[i] += 0x80;
  }
 }
}
