void parse_header(unsigned char flags, unsigned char value, unsigned int *out_type, int *out_data, int *out_status) //fixed
{
  *out_status = 0;
  if ((flags & 4) != 0) {
    *out_status = 1;
  }
  *out_type = (unsigned int)(flags >> 3);
  *out_data = (flags & 3) * 256 + (unsigned int)value;
} //fixed
