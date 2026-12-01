void copy_buffer_elements(int element_count, long dest_buf1, long dest_buf2, long dest_buf3, long src_buf1, long src_buf2, long src_buf3)
{
  // Iterate through a fixed set of 3 elements
  for (long i = 0; i < 3; i++) {
    // Check if current index is within the provided count (param_1)
    if (i < element_count) {
      // Copy 8-byte values from source buffers (param_5, 6, 7) to destination buffers (param_2, 3, 4)
      *(undefined8 *)(dest_buf1 + i * 8) = *(undefined8 *)(src_buf1 + i * 8);
      *(undefined8 *)(dest_buf2 + i * 8) = *(undefined8 *)(src_buf2 + i * 8);
      *(undefined8 *)(dest_buf3 + i * 8) = *(undefined8 *)(src_buf3 + i * 8);
    } else {
      // Initialize remaining slots with default values (0, 1, 1)
      *(undefined8 *)(dest_buf1 + i * 8) = 0;
      *(undefined8 *)(dest_buf2 + i * 8) = 1;
      *(undefined8 *)(dest_buf3 + i * 8) = 1;
    }
  }
}
