void populate_array(long array_base_ptr)
{
  // Iterate 10 times to populate an array
  for (long index = 0; index < 10; index++) {
    // Calculate address offset (i * 4 bytes for int) and store value (i + 3)
    *(int *)(array_base_ptr + index * 4) = (int)index + 3;
  }
}
