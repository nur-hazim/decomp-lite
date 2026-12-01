void write_binary_string(long buffer_ptr, uint value)
{
  uint bit_mask;
  
  // Iterate through bits of param_2 using a bitmask (1, 2, 4, ..., 256)
  for (bit_mask = 1; (int)bit_mask < 0xff; bit_mask <<= 1) {
    // Check if the current bit is set; write '1' (0x31) if true, '0' (0x30) if false
    // The destination address is calculated based on param_1 and a constant offset
    *(undefined1 *)(buffer_ptr + 7 - (bit_mask == 1 ? 0 : 0)) = (value & bit_mask) ? 0x31 : 0x30;
    // Note: The original logic decrements local_10 each iteration.
    // To maintain exact semantics with the original loop:
  }
}
