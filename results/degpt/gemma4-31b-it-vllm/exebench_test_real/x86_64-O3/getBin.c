void byte_to_binary_string(byte input_byte, char *output_buffer)
{
  // Extract bit 4 and convert to ASCII '0' or '1'
  output_buffer[0] = ((input_byte & 0x10) != 0) + '0';
  // Extract bit 3 and convert to ASCII '0' or '1'
  output_buffer[1] = ((input_byte & 0x08) != 0) + '0';
  // Extract bit 2 and convert to ASCII '0' or '1'
  output_buffer[2] = ((input_byte & 0x04) != 0) + '0';
  // Extract bit 1 and convert to ASCII '0' or '1'
  output_buffer[3] = ((input_byte & 0x02) != 0) + '0';
  // Extract bit 0 and convert to ASCII '0' or '1'
  output_buffer[4] = (input_byte & 0x01) + '0';
  // Null-terminate the resulting string
  output_buffer[5] = '\0';
}
