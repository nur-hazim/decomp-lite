void
print_binary (char *buf, uint64_t value)
{
  int i;
  int bitmask = 1;

  for (i = 0; i < 8; i++)
    {
      if (value & bitmask)
        {
          buf[7 - i] = '1';
        }
      else
        {
          buf[7 - i] = '0';
        }
      bitmask = bitmask << 1;
    }
  buf[8] = ' ';
  buf[9] = '\0';
}
