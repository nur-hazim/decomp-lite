void __attribute__((noinline))
set_block (unsigned char *block, unsigned char value)
{
  int i;
  for (i = 0; i < 16; i++)
    block[i] = value;
}
