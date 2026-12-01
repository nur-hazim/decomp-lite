void process_values(uint *val1, int *val2)
{
  uint is_less_than_9f = (uint)((unsigned char)*val2 < 0x9f);
  int offset1 = ((unsigned char)*val1 < 0xa0) ? 0x70 : 0xb0;
  int offset2;

  if (is_less_than_9f == 0) {
    offset2 = 0x7e;
  }
  else if ((char)(unsigned char)*val2 < 0) {
    offset2 = 0x20;
  }
  else {
    offset2 = 0x1f;
  }

  *val1 = ((*val1 & 0xff) - offset1) * 2 - is_less_than_9f;
  *val2 = *val2 - offset2;
} //fixed
