void fill_buffer(uint32_t *buffer, uint8_t value)
{
  uint32_t repeated_value = (value << 24) | (value << 16) | (value << 8) | value; //fixed
  
  buffer[0] = repeated_value; //fixed
  buffer[1] = repeated_value; //fixed
  buffer[2] = repeated_value; //fixed
  buffer[3] = repeated_value; //fixed
} //fixed
