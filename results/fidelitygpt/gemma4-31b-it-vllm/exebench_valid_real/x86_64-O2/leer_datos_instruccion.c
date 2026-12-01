void parse_status_flags(uint status, byte sub_status, uint *version, int *code, uint *flag)
{
  *flag = (status >> 2) & 1;
  *version = (status >> 3) & 0x1f;
  *code = ((status & 3) * 0x100) + (uint)sub_status;
} //fixed
