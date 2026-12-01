void find_element_indices(long *array_descriptors, long num_arrays, long target_value)
{
  long match_count = 0;
  long *current_descriptor = array_descriptors;

  /* First pass: Count occurrences of param_3 across all arrays */
  for (long array_idx = 0; array_idx < num_arrays; array_idx++) {
    /* ptr[0] is the base address of the array, ptr[1] is the element count */
    for (long element_idx = 0; element_idx < current_descriptor[1]; element_idx++) {
      if (*(long *)(*current_descriptor + element_idx * 8) == target_value) {
        match_count++;
      }
    }
    current_descriptor += 2; // Move to the next array descriptor (address, size)
  }

  /* Allocate memory for results: each match takes 16 bytes (2 longs) */
  void *results_buffer = (match_count != 0) ? malloc(match_count << 4) : (void *)0x0;

  long match_idx = 0;
  /* Second pass: Store the index of the array and the index of the element */
  for (long array_idx = 0; array_idx < num_arrays; array_idx++) {
    long array_base = *array_descriptors;
    long array_size = array_descriptors[1];
    while (array_size--) {
      /* Check elements in reverse order */
      if (*(long *)(array_base + array_size * 8) == target_value) {
        /* Calculate offset for the current result pair */
        long *result_pair = (long *)((long)results_buffer + match_idx * 0x10);
        result_pair[0] = array_idx;    // Store array index
        result_pair[1] = array_size; // Store element index
        match_idx++;
      }
    }
    array_descriptors += 2; // Move to the next array descriptor
  }
}
