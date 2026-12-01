void * get_sorted_number_names(long input_array, ulong array_size)
{
  ulong valid_count = 0;
  void *filtered_values;
  void *name_pointers;
  // Mapping of integers (1-9) to their English word representations
  char *number_words[] = { "", "One", "Two", "Three", (char *)&DAT_0010200f, (char *)&DAT_00102014, (char *)&DAT_00102019, "Seven", "Eight", (char *)&DAT_00102029 };

  // First pass: Count how many elements are within the valid range (1-9)
  for (ulong i = 0; i < param_2; i++) {
    long val = *(long *)(param_1 + i * 8);
    if (val > 0 && val < 10) {
      count++;
    }
  }

  // Return NULL if no valid elements were found
  if (count == 0) {
    return 0;
  }

  // Allocate temporary buffer to store filtered valid elements
  temp_buf = malloc(count * 8);
  ulong idx = 0;
  // Second pass: Extract valid elements into the temporary buffer
  for (ulong i = 0; i < param_2; i++) {
    long val = *(long *)(param_1 + i * 8);
    if (val > 0 && val < 10) {
      *(long *)((long)temp_buf + idx * 8) = val;
      idx++;
    }
  }

  // Sort the filtered elements in ascending order using Selection Sort
  for (ulong i = 0; i < count - 1; i++) {
    ulong min_idx = i;
    for (ulong j = i + 1; j < count; j++) {
      if (*(long *)((long)temp_buf + j * 8) < *(long *)((long)temp_buf + min_idx * 8)) {
        min_idx = j;
      }
    }
    long tmp = *(long *)((long)temp_buf + min_idx * 8);
    *(long *)((long)temp_buf + min_idx * 8) = *(long *)((long)temp_buf + i * 8);
    *(long *)((long)temp_buf + i * 8) = tmp;
  }

  // Reverse the sorted array to achieve descending order
  for (ulong i = 0; i < count / 2; i++) {
    long tmp = *(long *)((long)temp_buf + i * 8);
    *(long *)((long)temp_buf + i * 8) = *(long *)((long)temp_buf + (count - 1 - i) * 8);
    *(long *)((long)temp_buf + (count - 1 - i) * 8) = tmp;
  }

  // Allocate result buffer to store pointers to the corresponding name strings
  result = malloc(count * 8);
  for (ulong i = 0; i < count; i++) {
    // Map the sorted numeric value to its string representation from the names array
    *(char **)((long)result + i * 8) = names[*(long *)((long)temp_buf + i * 8)];
  }

  // Clean up temporary buffer and return the array of strings
  free(temp_buf);
  return result;
}
