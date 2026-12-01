void count_unique_elements(long data_ptr, int *unique_count)
{
  *unique_count = 0; // Initialize unique count to 0
  for (long i = 0; i < 5; i++) {
    int is_duplicate = 0;
    // Compare current element with all previous elements to check for duplicates
    for (long j = 0; j < i; j++) {
      // Access elements from a structure/array (offset by 4, stride of 8 bytes)
      if (*(int *)(data_ptr + 4 + i * 8) == *(int *)(data_ptr + 4 + j * 8)) {
        is_duplicate = 1; // Duplicate found
        break;
      }
    }
    // If the element was not found previously, it is unique
    if (!is_duplicate) {
      *unique_count = *unique_count + 1;
    }
  }
}
