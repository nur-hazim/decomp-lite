\*
undefined1 [16] find_element_occurrences(long param_1, ulong num_lists, long param_3)
{
  undefined1 result_struct [16];
  long match_count = 0;
  void *matches_buffer = NULL;
  long match_index = 0;

  /* First pass: Count occurrences of param_3 across all lists */
  for (ulong list_idx = 0; list_idx < num_lists; list_idx++) {
    // Each entry is 16 bytes: [pointer to list, list length]
    long *list_entry = (long *)(lists_array + list_idx * 0x10);
    long *current_list = (long *)list_entry[0];
    for (ulong elem_idx = 0; elem_idx < (ulong)list_entry[1]; elem_idx++) {
      if (target_value == current_list[elem_idx]) {
        match_count++;
      }
    }
  }

  /* Allocate memory for results: 16 bytes per match (count * 16) */
  if (match_count != 0) {
    matches_buffer = malloc(match_count << 4);
  }

  /* Second pass: Store the index of the list (i) and the index of the element (j) */
  for (ulong list_idx = 0; list_idx < num_lists; list_idx++) {
    long *list_entry = (long *)(lists_array + list_idx * 0x10);
    long *current_list = (long *)list_entry[0];
    // Iterate backwards through the list
    for (long elem_idx = list_entry[1] - 1; elem_idx >= 0; elem_idx--) {
      if (target_value == current_list[elem_idx]) {
        // Store list index at offset 0 and element index at offset 8
        *(ulong *)((long)matches_buffer + match_index * 0x10) = list_idx;
        *(long *)((long)matches_buffer + match_index * 0x10 + 8) = elem_idx;
        match_index++;
      }
    }
  }

  /* Return a structure containing the pointer to results and the total count */
  result_struct._0_8_ = matches_buffer;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] find_element_occurrences(long lists_array, ulong num_lists, long target_value)
{
  undefined1 result_struct [16];
  long match_count = 0;
  void *matches_buffer = NULL;
  long match_index = 0;

  for (ulong list_idx = 0; list_idx < num_lists; list_idx++) {
    long *list_entry = (long *)(lists_array + list_idx * 0x10);
    long *current_list = (long *)list_entry[0];
    for (ulong elem_idx = 0; elem_idx < (ulong)list_entry[1]; elem_idx++) {
      if (target_value == current_list[elem_idx]) {
        match_count++;
      }
    }
  }

  if (match_count != 0) {
    matches_buffer = malloc(match_count << 4);
  }

  for (ulong list_idx = 0; list_idx < num_lists; list_idx++) {
    long *list_entry = (long *)(lists_array + list_idx * 0x10);
    long *current_list = (long *)list_entry[0];
    for (long elem_idx = list_entry[1] - 1; elem_idx >= 0; elem_idx--) {
      if (target_value == current_list[elem_idx]) {
        *(ulong *)((long)matches_buffer + match_index * 0x10) = list_idx;
        *(long *)((long)matches_buffer + match_index * 0x10 + 8) = elem_idx;
        match_index++;
      }
    }
  }

  result_struct._0_8_ = matches_buffer;
  result_struct._8_8_ = match_count;
  return result_struct;
}
