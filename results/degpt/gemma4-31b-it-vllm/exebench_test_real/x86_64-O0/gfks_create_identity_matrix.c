void clear_and_set_pattern(long buffer)
{
  undefined4 i;

  // Initialize the first 16 elements of the array at param_1 to zero
  for (i = 0; i < 0x10; i++) {
    *(undefined4 *)(buffer + (long)i * 4) = 0;
  }

  // Set every 5th element of the array to the value stored at DAT_00102000
  for (i = 0; i < 0x10; i += 5) {
    *(undefined4 *)(buffer + (long)i * 4) = pattern_value;
  }
}
