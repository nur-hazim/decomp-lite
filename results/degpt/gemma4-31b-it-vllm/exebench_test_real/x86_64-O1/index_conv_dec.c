void adjust_buffer_values(long buffer_ptr)
{
  int current_value;

  // Process the integer value at offset 4 of the structure/buffer
  current_value = *(int *)(buffer_ptr + 4);
  if (current_value < 0x6C) {
    // If value is less than 108, increment by 64
    *(int *)(buffer_ptr + 4) = current_value + 0x40;
  }
  else if (current_value < 0x80) {
    // If value is between 108 and 127, increment by 128
    *(int *)(buffer_ptr + 4) = current_value + 0x80;
  }

  // Process the integer value at offset 8 of the structure/buffer
  current_value = *(int *)(buffer_ptr + 8);
  if (current_value < 0x6C) {
    // If value is less than 108, increment by 64
    *(int *)(buffer_ptr + 8) = current_value + 0x40;
  }
  else if (current_value < 0x80) {
    // If value is between 108 and 127, increment by 128
    *(int *)(buffer_ptr + 8) = current_value + 0x80;
  }
}
