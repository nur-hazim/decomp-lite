int decode_varint(byte *buffer_start, byte *buffer_end, int *out_value)
{
  int bytes_read = 0; // Byte counter
  int accumulated_value = 0; // Accumulated result value
  byte shift_amount = 0; // Bit shift offset

  // Iterate through the buffer until the end pointer is reached
  if (buffer_start < buffer_end) {
    do {
      byte current_byte = *buffer_start;
      // Check for the end of a variable-length encoded sequence (MSB == 0)
      if ((char)current_byte < 0) break;
      
      // Extract 7 bits and shift them based on current offset, then add to total
      accumulated_value += (current_byte & 0x7f) << (shift_amount & 0x1f);
      shift_amount += 7; // Increment shift offset by 7 bits
      buffer_start++;
      bytes_read++;
    } while (buffer_start != buffer_end);
  }

  // Handle the final byte if the loop terminated due to the break condition
  if (buffer_start != buffer_end) {
    *out_value = ((*buffer_start & 0x7f) << ((bytes_read * 7) & 0x1f)) + accumulated_value;
    return bytes_read + 1; // Return total bytes processed
  }

  // Store final accumulated value and return 0 bytes processed (or end of buffer)
  *out_value = accumulated_value;
  return 0;
}
