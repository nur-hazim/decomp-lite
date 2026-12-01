void populate_array(double *data_buffer)
{
  long index;
  // Load base multiplier value from global memory
  double multiplier = g_base_multiplier;

  // Iterate 100 times to populate the array
  for (index = 0; index < 100; index++) {
    // Calculate value based on index and multiplier
    *data_buffer = (double)index * multiplier;
    
    // Advance pointer by 0x32 bytes (50 decimal)
    data_buffer += 0x32;
  }
}
