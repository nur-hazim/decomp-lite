void byte_to_binary_string(char *out_buffer, byte input_byte)
{
  // Convert the most significant bit (sign bit) to '0' or '1' (or negative offset)
  out_buffer[0] = '0' - ((char)input_byte >> 7);
  
  // Extract bits 6 through 0 and convert each to its ASCII character representation ('0' or '1')
  out_buffer[1] = ((input_byte & 0x40) != 0) + '0';
  out_buffer[2] = ((input_byte & 0x20) != 0) + '0';
  out_buffer[3] = ((input_byte & 0x10) != 0) + '0';
  out_buffer[4] = ((input_byte & 0x08) != 0) + '0';
  out_buffer[5] = ((input_byte & 0x04) != 0) + '0';
  out_buffer[6] = ((input_byte & 0x02) != 0) + '0';
  out_buffer[7] = (input_byte & 0x01) + '0';
  
  // Append a trailing space and null terminator to the string
  out_buffer[8] = ' ';
  out_buffer[9] = '\0';
}
