void populate_multiplier_array(long buffer_base)
{
  // Load base multiplier value from global memory
  double base_multiplier = GLOBAL_MULTIPLIER;
  long index;

  // Iterate 100 times to populate an array/buffer
  for (index = 0; index < 100; index++) {
    // Calculate offset (index * 400 bytes) and store the product of index and multiplier
    *(double *)(buffer_base + index * 400) = (double)index * base_multiplier;
  }
}
