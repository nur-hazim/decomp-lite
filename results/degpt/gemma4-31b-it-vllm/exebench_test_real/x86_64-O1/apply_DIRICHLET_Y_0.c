void populate_array(double *data_ptr)
{
  long i;
  
  // Iterate 100 times to populate the array
  for (i = 0; i != 100; i++) {
    // Calculate value based on index and a global constant, then store it
    *data_ptr = (double)i * multiplier;
    
    // Advance pointer by 0x32 bytes (50 decimal) to the next element
    data_ptr += 0x32;
  }
}
