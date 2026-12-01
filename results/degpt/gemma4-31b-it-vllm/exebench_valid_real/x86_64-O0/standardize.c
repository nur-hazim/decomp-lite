void copy_and_init_buffers(int count, long dest_buf1, long dest_buf2, long dest_buf3, long src_buf1, long src_buf2, long src_buf3)
{
  // Iterate through three sets of 8-byte values
  for (long i = 0; i < 3; i++) {
    long offset = i * 8; // Calculate byte offset for the current index
    
    if (i < count) {
      // Copy 8-byte values from source buffers (param_5, 6, 7) to destination buffers (param_2, 3, 4)
      *(undefined8 *)(dest_buf1 + offset) = *(undefined8 *)(src_buf1 + offset);
      *(undefined8 *)(dest_buf2 + offset) = *(undefined8 *)(src_buf2 + offset);
      *(undefined8 *)(dest_buf3 + offset) = *(undefined8 *)(src_buf3 + offset);
    } else {
      // Initialize remaining destination slots with default values
      *(undefined8 *)(dest_buf1 + offset) = 0;
      *(undefined8 *)(dest_buf2 + offset) = 1;
      *(undefined8 *)(dest_buf3 + offset) = 1;
    }
  }
}
