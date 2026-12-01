void update_offsets(long base_ptr)
{
  int current_val;

  // Process the first integer value at offset 4
  current_val = *(int *)(base_ptr + 4);
  if (current_val < 0x6C) {
    // If value is less than 108, increment by 64 or 128 based on threshold 0x6C (108)
    *(int *)(base_ptr + 4) = (current_val < 0x2C + 0x40) ? current_val + 0x40 : current_val + 0x80;
  }

  // Process the second integer value at offset 8
  current_val = *(int *)(base_ptr + 8);
  if (current_val < 0x6C) {
    // If value is less than 108, increment by 64 or 128 based on threshold 0x6C (108)
    *(int *)(base_ptr + 8) = (current_val < 0x2C + 0x40) ? current_val + 0x40 : current_val + 0x80;
  }
}
