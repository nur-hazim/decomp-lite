void process_bitmask(int count, int *input_array, uint mask_value, uint *output_array)
{
  for (int i = 0; i < count; i++) {
    if (input_array[i] != 0) {
      output_array[i] |= mask_value;
    }
  }
} //fixed
