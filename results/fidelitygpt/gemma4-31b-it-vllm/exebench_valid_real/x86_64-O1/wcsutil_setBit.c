void update_mask(int count, int *source, uint mask_value, uint *dest_mask)
{
  for (int i = 0; i < count; i++) {
    if (source[i] != 0) {
      dest_mask[i] |= mask_value;
    }
  }
} //fixed
