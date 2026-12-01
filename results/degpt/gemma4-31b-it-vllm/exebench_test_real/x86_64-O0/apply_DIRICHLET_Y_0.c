void populate_array(long base_address)
{
  // Iterate 100 times to populate an array of structures or spaced elements
  for (long index = 0; index < 100; index++) {
    // Calculate offset (i * 400 bytes), cast to double pointer, and store the result
    // Result is the current index multiplied by a global constant (DAT_00102000)
    *(double *)(base_address + index * 400) = (double)index * multiplier_constant;
  }
}
