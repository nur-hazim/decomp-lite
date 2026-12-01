void populate_array(long array_ptr)
{
  int index;
  // Iterate 10 times to populate an array
  for (index = 0; index < 10; index++) {
    // Calculate offset (index * 4 bytes) and store value (index + 3)
    *(int *)(array_ptr + (long)index * 4) = index + 3;
  }
}
