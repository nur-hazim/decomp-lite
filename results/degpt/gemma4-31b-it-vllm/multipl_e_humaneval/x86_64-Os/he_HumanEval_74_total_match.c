\*
undefined1 [16] get_shorter_string_list(long param_1, long param_2, long param_3, long param_4)
{
  ulong total_len1 = 0; // Total length of strings in the first list
  ulong total_len2 = 0; // Total length of strings in the second list
  undefined1 result_metadata [16];

  // Calculate total length of all strings in the first array (param_1)
  for (long i = 0; i < count1; i++) {
    char *current_str = *(char **)(list1 + i * 8);
    if (current_str) total_len1 += strlen(current_str);
  }

  // Calculate total length of all strings in the second array (param_3)
  for (long i = 0; i < count2; i++) {
    char *current_str = *(char **)(list2 + i * 8);
    if (current_str) total_len2 += strlen(current_str);
  }

  // Compare total lengths and return the metadata of the shorter list
  if (total_len1 <= total_len2) {
    result_metadata._0_8_ = list1; // Store pointer to first list
    result_metadata._8_8_ = count1; // Store count of first list
  } else {
    result_metadata._0_8_ = list2; // Store pointer to second list
    result_metadata._8_8_ = count2; // Store count of second list
  }

  return result_metadata;
}
*\ 
 

undefined1 [16] get_shorter_string_list(long list1, long count1, long list2, long count2)
{
  ulong total_len1 = 0;
  ulong total_len2 = 0;
  undefined1 result_metadata [16];

  for (long i = 0; i < count1; i++) {
    char *current_str = *(char **)(list1 + i * 8);
    if (current_str) total_len1 += strlen(current_str);
  }

  for (long i = 0; i < count2; i++) {
    char *current_str = *(char **)(list2 + i * 8);
    if (current_str) total_len2 += strlen(current_str);
  }

  if (total_len1 <= total_len2) {
    result_metadata._0_8_ = list1;
    result_metadata._8_8_ = count1;
  } else {
    result_metadata._0_8_ = list2;
    result_metadata._8_8_ = count2;
  }

  return result_metadata;
}
