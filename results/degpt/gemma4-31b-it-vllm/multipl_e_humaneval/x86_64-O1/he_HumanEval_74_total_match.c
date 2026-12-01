\*
undefined1 [16] get_shorter_string_set(undefined8 *array1, ulong count1, undefined8 *array2, ulong count2)
{
  size_t str_len;
  ulong total_len1 = 0; // Total length of strings in first array
  ulong total_len2 = 0; // Total length of strings in second array
  undefined1 result [16];

  // Calculate total length of all non-null strings in the first array (param_1)
  if (count1 != 0) {
    undefined8 *ptr1 = array1;
    do {
      if (*ptr1 != (char *)0x0) {
        str_len = strlen((char *)*ptr1);
        total_len1 += str_len;
      }
      ptr1++;
    } while (ptr1 != array1 + count1);
  }

  // Calculate total length of all non-null strings in the second array (param_3)
  if (count2 != 0) {
    ulong idx2 = 0;
    do {
      if (array2[idx2] != (char *)0x0) {
        str_len = strlen((char *)array2[idx2]);
        total_len2 += str_len;
      }
      idx2++;
    } while (idx2 < count2);
  }

  // Compare total lengths and return the pointer and count of the shorter set
  if (total_len1 <= total_len2) {
    result._0_8_ = array1; // Store pointer to first array
    result._8_8_ = count1; // Store count of first array
  } else {
    result._0_8_ = array2; // Store pointer to second array
    result._8_8_ = count2; // Store count of second array
  }

  return result;
}
*\ 
 

undefined1 [16] get_shorter_string_set(undefined8 *array1, ulong count1, undefined8 *array2, ulong count2)
{
  size_t str_len;
  ulong total_len1 = 0;
  ulong total_len2 = 0;
  undefined1 result [16];

  if (count1 != 0) {
    undefined8 *ptr1 = array1;
    do {
      if (*ptr1 != (char *)0x0) {
        str_len = strlen((char *)*ptr1);
        total_len1 += str_len;
      }
      ptr1++;
    } while (ptr1 != array1 + count1);
  }

  if (count2 != 0) {
    ulong idx2 = 0;
    do {
      if (array2[idx2] != (char *)0x0) {
        str_len = strlen((char *)array2[idx2]);
        total_len2 += str_len;
      }
      idx2++;
    } while (idx2 < count2);
  }

  if (total_len1 <= total_len2) {
    result._0_8_ = array1;
    result._8_8_ = count1;
  } else {
    result._0_8_ = array2;
    result._8_8_ = count2;
  }

  return result;
}
