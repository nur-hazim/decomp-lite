void byte_to_binary_string(char *buffer, byte value)
{
  byte bit_mask = 1;              // Bitmask starting at the least significant bit
  char *current_pos = buffer + 7;  // Point to the end of the 8-character buffer

  do {
    // Convert the current bit of param_2 to '1' or '0' and store it
    *current_pos = (value & bit_mask) ? '1' : '0';
    
    bit_mask *= 2;                // Shift mask to the next bit (left shift)
    current_pos--;                  // Move pointer backwards to fill buffer from right to left
  } while (current_pos >= buffer); // Continue until the start of the buffer is reached
}
