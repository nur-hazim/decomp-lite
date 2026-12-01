\*
undefined1 [16] get_elements_between(char *start_str, char *end_str)
{
  char *name_list[8];
  undefined1 result_struct[16];
  undefined4 *global_table_ptr = &DAT_00104040;
  ulong index = 0;
  ulong start_idx = 0xffffffff; // Index of param_1 in the list
  ulong end_idx = 0xffffffff; // Index of param_2 in the list
  undefined1 *buffer = (undefined1 *)0x0;
  long element_count = 0;

  // Load 8 pointers from the global data table into a local array
  for (int i = 0; i < 8; i++) {
    name_list[i] = (char *)(*global_table_ptr++);
  }

  // Search for the indices of param_1 and param_2 within the loaded list
  do {
    if (strcmp(start_str, name_list[index]) == 0) {
      start_idx = index;
    }
    if (strcmp(end_str, name_list[index]) == 0) {
      end_idx = index;
    }
    index++;
  } while (index != 8);

  // If both parameters were found in the list
  if (start_idx != 0xffffffff && end_idx != 0xffffffff) {
    // Determine the range between the two found indices
    int start = (start_idx < end_idx) ? (int)start_idx : (int)end_idx;
    int end = (start_idx > end_idx) ? (int)start_idx : (int)end_idx;
    int count = end - start - 1;

    // If there are elements between the two indices, allocate memory and copy them
    if (count > 0) {
      element_count = (long)count;
      buffer = malloc(element_count * 8);
      if (buffer != (undefined1 *)0x0) {
        memcpy(buffer, &name_list[start], (size_t)count * 8);
      }
    }
  }

  // Pack the resulting pointer and the count into the return structure
  result_struct._0_8_ = buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
*\ 
 

undefined1 [16] get_elements_between(char *start_str, char *end_str)
{
  char *name_list[8];
  undefined1 result_struct[16];
  undefined4 *global_table_ptr = &DAT_00104040;
  ulong index = 0;
  ulong start_idx = 0xffffffff;
  ulong end_idx = 0xffffffff;
  undefined1 *buffer = (undefined1 *)0x0;
  long element_count = 0;

  for (int i = 0; i < 8; i++) {
    name_list[i] = (char *)(*global_table_ptr++);
  }

  do {
    if (strcmp(start_str, name_list[index]) == 0) {
      start_idx = index;
    }
    if (strcmp(end_str, name_list[index]) == 0) {
      end_idx = index;
    }
    index++;
  } while (index != 8);

  if (start_idx != 0xffffffff && end_idx != 0xffffffff) {
    int start = (start_idx < end_idx) ? (int)start_idx : (int)end_idx;
    int end = (start_idx > end_idx) ? (int)start_idx : (int)end_idx;
    int count = end - start - 1;

    if (count > 0) {
      element_count = (long)count;
      buffer = malloc(element_count * 8);
      if (buffer != (undefined1 *)0x0) {
        memcpy(buffer, &name_list[start], (size_t)count * 8);
      }
    }
  }

  result_struct._0_8_ = buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
