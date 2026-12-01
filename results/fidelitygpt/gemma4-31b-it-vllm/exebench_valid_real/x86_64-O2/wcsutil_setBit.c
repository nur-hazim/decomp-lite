void update_mask(int count, int *input_array, uint mask_value, uint *output_mask)
{
  for (int i = 0; i < count; i++) {
    if (input_array[i] != 0) {
      output_mask[i] |= mask_value;
    }
  }
} //fixed
