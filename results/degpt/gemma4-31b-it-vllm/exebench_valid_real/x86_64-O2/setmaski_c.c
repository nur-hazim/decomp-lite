void calculate_bitmask(uint *out_mask, int *input_array)
{
  uint bitmask = 0;           // Accumulator for the resulting bitmask
  uint bit_flag = 1;           // Bit flag (starts at 2^0)
  int *array_end = input_array + 0x1f; // Pointer to the end of the 31-element array

  do {
    // If the current integer is non-zero, set the corresponding bit in the mask
    if (*input_array != 0) {
      bitmask |= bit_flag;
    }
    input_array++;              // Move to the next integer in the array
    bit_flag *= 2;             // Shift bit flag to the next position (2^n)
  } while (input_array != array_end); // Repeat for 31 elements

  *out_mask = bitmask;         // Store the final bitmask in the output parameter
}
