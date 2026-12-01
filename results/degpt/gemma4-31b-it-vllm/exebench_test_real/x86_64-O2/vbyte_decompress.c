int decode_varint(byte *buffer_start, byte *buffer_end, int *output_value)
{
  int byte_count = 0;
  *output_value = 0; // Initialize output accumulator to 0

  // Process bytes until the end of the buffer is reached
  while (buffer_start < buffer_end) {
    byte current_byte = *buffer_start;
    
    // Stop if the most significant bit is set (indicates end of sequence)
    if ((char)current_byte < 0) break;
    
    // Extract 7 bits and shift them into position to reconstruct an integer
    *output_value += (current_byte & 0x7f) << ((byte_count * 7) & 0x1f);
    buffer_start++;
    byte_count++;
  }

  // Handle the final byte if the loop was broken by the MSB check
  if (buffer_start != buffer_end) {
    *output_value += (*buffer_start & 0x7f) << ((byte_count * 7) & 0x1f);
    return byte_count + 1; // Return total number of bytes processed
  }

  return 0; // Return 0 if the end of the buffer was reached without a break
}
