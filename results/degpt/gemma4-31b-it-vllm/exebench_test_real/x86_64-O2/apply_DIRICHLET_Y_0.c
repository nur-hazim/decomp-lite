void populate_buffer(double *buffer_ptr)
{
  // Iterate 100 times to populate an array or buffer
  for (long i = 0; i < 100; i++) {
    // Calculate value based on index and a global constant, then store it
    *buffer_ptr = (double)i * scale_factor;
    
    // Advance pointer by 0x32 bytes (50 bytes) to the next element
    buffer_ptr += 0x32;
  }
}
