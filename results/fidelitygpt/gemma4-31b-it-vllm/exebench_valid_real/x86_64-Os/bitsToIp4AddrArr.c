uint8_t* split_uint32_to_bytes(uint32_t value, uint8_t *bytes)
{
  bytes[0] = (value >> 24) & 0xff;
  bytes[1] = (value >> 16) & 0xff;
  bytes[2] = (value >> 8) & 0xff;
  bytes[3] = value & 0xff;
  return 0;
} //fixed
