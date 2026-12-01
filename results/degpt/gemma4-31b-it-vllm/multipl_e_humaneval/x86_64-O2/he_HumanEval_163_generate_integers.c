\*
undefined1 [16] filter_range_values(long param_1, long param_2)
{
  // Initialize a static list of reference values
  long reference_values[5] = {_DAT_00102000, _UNK_00102008, _DAT_00102010, _UNK_00102018, 8};
  
  // Determine the range boundaries from the input parameters
  long min = (val_a < val_b) ? val_a : val_b;
  long max = (val_a > val_b) ? val_a : val_b;
  long count = 0;
  void *filtered_list;
  undefined1 result_struct[16];

  // First pass: Count how many elements fall within the [min, max] range
  for (int i = 0; i < 5; i++) {
    if (reference_values[i] <= max) {
      count++;
      if (reference_values[i] < min) count--;
    }
  }

  // Handle cases where no elements match or memory allocation fails
  if (count == 0 || (filtered_list = malloc(count * 8)) == NULL) {
    filtered_list = NULL;
    count = 0;
  } else {
    // Second pass: Copy matching elements into the newly allocated buffer
    long index = 0;
    for (int i = 0; i < 5; i++) {
      if (reference_values[i] <= max && reference_values[i] >= min) {
        ((long *)filtered_list)[index++] = reference_values[i];
      }
    }
  }

  // Pack the pointer to the results and the element count into the return structure
  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_range_values(long val_a, long val_b)
{
  long reference_values[5] = {_DAT_00102000, _UNK_00102008, _DAT_00102010, _UNK_00102018, 8};
  long min = (val_a < val_b) ? val_a : val_b;
  long max = (val_a > val_b) ? val_a : val_b;
  long count = 0;
  void *filtered_list;
  undefined1 result_struct[16];

  for (int i = 0; i < 5; i++) {
    if (reference_values[i] <= max) {
      count++;
      if (reference_values[i] < min) count--;
    }
  }

  if (count == 0 || (filtered_list = malloc(count * 8)) == NULL) {
    filtered_list = NULL;
    count = 0;
  } else {
    long index = 0;
    for (int i = 0; i < 5; i++) {
      if (reference_values[i] <= max && reference_values[i] >= min) {
        ((long *)filtered_list)[index++] = reference_values[i];
      }
    }
  }

  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = count;
  return result_struct;
}
