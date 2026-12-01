\*
undefined1 [16] get_shorter_string_array(undefined8 *array1, ulong count1, undefined8 *array2, ulong count2)
{
  ulong total_len1 = 0;
  ulong total_len2 = 0;
  undefined1 result_pair [16];

  // Calculate total length of all strings in the first array (param_1)
  if (count1 != 0) {
    for (ulong i = 0; i < count1; i++) {
      if ((char *)array1[i] != (char *)0) {
        total_len1 += strlen((char *)array1[i]);
      }
    }
  }

  // Calculate total length of all strings in the second array (param_3)
  if (count2 != 0) {
    for (ulong i = 0; i < count2; i++) {
      if ((char *)array2[i] != (char *)0) {
        total_len2 += strlen((char *)array2[i]);
      }
    }
  }

  // Compare total lengths and store the pointer and count of the shorter set
  if (total_len2 < total_len1) {
    result_pair._0_8_ = array1; // Store first array pointer
    result_pair._8_8_ = count1; // Store first array size
  } else {
    result_pair._0_8_ = array2; // Store second array pointer
    result_pair._8_8_ = count2; // Store second array size
  }

  return result_pair;
}
*\ 
 

undefined1 [16] get_shorter_string_array(undefined8 *array1, ulong count1, undefined8 *array2, ulong count2)
{
  ulong total_len1 = 0;
  ulong total_len2 = 0;
  undefined1 result_pair [16];

  if (count1 != 0) {
    for (ulong i = 0; i < count1; i++) {
      if ((char *)array1[i] != (char *)0) {
        total_len1 += strlen((char *)array1[i]);
      }
    }
  }

  if (count2 != 0) {
    for (ulong i = 0; i < count2; i++) {
      if ((char *)array2[i] != (char *)0) {
        total_len2 += strlen((char *)array2[i]);
      }
    }
  }

  if (total_len2 < total_len1) {
    result_pair._0_8_ = array1;
    result_pair._8_8_ = count1;
  } else {
    result_pair._0_8_ = array2;
    result_pair._8_8_ = count2;
  }

  return result_pair;
}
