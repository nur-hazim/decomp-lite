void populate_array(long array_ptr)
{
  // Iterate 10 times to populate an array
  for (long index = 0; index < 10; index++) {
    // Calculate address for the i-th integer (4 bytes offset) and store i + 3
    *(int *)(array_ptr + index * 4) = (int)index + 3;
  }
}
