\*
undefined1 [16] get_longer_string_array(long param_1, ulong count1, long param_3, ulong param_4)
{
  undefined1 result [16];
  ulong total_len1 = 0;
  ulong total_len2 = 0;

  // Calculate total length of all strings in the first array
  for (ulong i = 0; i < count1; i++) {
    char *current_str = *(char **)(array1 + i * 8);
    if (current_str) total_len1 += strlen(current_str);
  }

  // Calculate total length of all strings in the second array
  for (ulong i = 0; i < count2; i++) {
    char *current_str = *(char **)(array2 + i * 8);
    if (current_str) total_len2 += strlen(current_str);
  }

  // If the first set of strings is shorter or equal, swap to use the first set
  if (total_len1 <= total_len2) {
    array2 = array1;
    count2 = count1;
  }

  // Store the pointer and count of the longer set into the return structure
  result._0_8_ = array2;
  result._8_8_ = count2;
  return result;
}
*\ 
 

undefined1 [16] get_longer_string_array(long array1, ulong count1, long array2, ulong count2)
{
  undefined1 result [16];
  ulong total_len1 = 0;
  ulong total_len2 = 0;

  for (ulong i = 0; i < count1; i++) {
    char *current_str = *(char **)(array1 + i * 8);
    if (current_str) total_len1 += strlen(current_str);
  }

  for (ulong i = 0; i < count2; i++) {
    char *current_str = *(char **)(array2 + i * 8);
    if (current_str) total_len2 += strlen(current_str);
  }

  if (total_len1 <= total_len2) {
    array2 = array1;
    count2 = count1;
  }

  result._0_8_ = array2;
  result._8_8_ = count2;
  return result;
}
