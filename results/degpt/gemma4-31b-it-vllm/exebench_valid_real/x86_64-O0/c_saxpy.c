void scaled_vector_add(double multiplier, int element_count, long src_ptr, long dst_ptr)
{
  // Check if the element count is positive and the multiplier is non-zero
  if (element_count > 0 && multiplier != 0.0) {
    // Calculate base addresses for source and destination arrays (offset by 8 bytes)
    double *src = (double *)(src_ptr - 8);
    double *dst = (double *)(dst_ptr - 8);

    // Perform a scaled vector addition: dst = (src * multiplier) + dst
    for (int i = 0; i < element_count; i++) {
      dst[i] = src[i] * multiplier + dst[i];
    }
  }
}
