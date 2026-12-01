long sum_filtered_bytes(byte *data_ptr)
{
  long total_sum = 0;
  
  // Check if the input pointer is NULL
  if (data_ptr == (byte *)0x0) {
    return 0;
  }

  // Iterate through the byte array until a null terminator (0) is encountered
  while (*data_ptr != 0) {
    byte current_byte = *data_ptr;
    
    // Check if the byte value satisfies a specific range condition
    // (bVar1 + 0xbf) < 0x1a is equivalent to checking if bVar1 is within a certain range
    if ((byte)(current_byte + 0xbf) < 0x1a) {
      // Accumulate the value of the byte into the running total
      total_sum += (ulong)current_byte;
    }
    data_ptr++; // Move to the next byte
  }
  
  return total_sum; // Return the calculated sum
}
