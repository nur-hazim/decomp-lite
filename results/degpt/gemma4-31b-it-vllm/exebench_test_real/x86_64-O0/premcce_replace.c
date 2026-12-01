undefined8 copy_filtered_string(long dest_buffer, long src_buffer)
{
  undefined4 index;

  // Iterate through the first 14 bytes of the source buffer
  for (index = 0; index < 0xe; index++) {
    // Check if the current character is not an asterisk
    if (*(char *)(src_buffer + index) != '*') {
      // Copy the character from source (param_2) to destination (param_1)
      *(char *)(dest_buffer + index) = *(char *)(src_buffer + index);
    }
  }
  return 0;
}
