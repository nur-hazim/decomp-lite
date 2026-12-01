undefined8 split_uint32_to_bytes(uint value, uint *out_bytes)
{
  // Extract the most significant byte (bits 24-31)
  out_bytes[0] = value >> 0x18;
  
  // Extract the second most significant byte (bits 16-23)
  out_bytes[1] = (value >> 0x10) & 0xff;
  
  // Extract the third most significant byte (bits 8-15)
  out_bytes[2] = (value >> 8) & 0xff;
  
  // Extract the least significant byte (bits 0-7)
  out_bytes[3] = value & 0xff;
  
  return 0;
}
