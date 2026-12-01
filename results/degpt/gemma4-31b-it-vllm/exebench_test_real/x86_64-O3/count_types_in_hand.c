void count_unique_elements(long data_buffer, int *unique_count_out)
{
  // Extract five integer values from the structure/buffer pointed to by param_1
  int val1 = *(int *)(data_buffer + 4);
  int val2 = *(int *)(data_buffer + 0xc);
  int val3 = *(int *)(data_buffer + 0x14);
  int val4 = *(int *)(data_buffer + 0x1c);
  int val5 = *(int *)(data_buffer + 0x24);

  // Count the number of unique values among the five extracted integers
  int unique_elements = 1;
  if (val2 != val1) unique_elements++;
  if (val3 != val1 && val3 != val2) unique_elements++;
  if (val4 != val1 && val4 != val2 && val4 != val3) unique_elements++;
  if (val5 != val1 && val5 != val2 && val5 != val3 && val5 != val4) unique_elements++;

  // Store the final unique count in the memory location pointed to by param_2
  *unique_count_out = unique_elements;
}
