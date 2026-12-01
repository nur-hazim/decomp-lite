void parse_status(uint status, byte value, uint *version, int *id, uint *flag)
{
  *flag = (status >> 2) & 1;
  *version = (status >> 3) & 0x1f;
  *id = (status & 3) * 0x100 + value;
} //fixed
