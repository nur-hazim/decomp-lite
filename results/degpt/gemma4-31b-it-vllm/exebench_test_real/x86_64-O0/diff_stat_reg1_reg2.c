void process_inner_region(undefined8 buffer_ptr, undefined8 config_ptr, int height, int width)
{
  // Iterate through rows, skipping a 50-pixel border/margin at the top and bottom
  for (int row = 0x32; row < height - 0x32; row++) {
    // Iterate through columns, skipping a 50-pixel border/margin on the left and right
    for (int col = 0x32; col < width - 0x32; col++) {
      // Process inner region of the image/buffer
    }
  }
}
