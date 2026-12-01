\*
undefined1 [16] filter_unique_elements(long param_1, size_t array_size)
{
  char *is_duplicate;
  undefined1 result_struct [16];
  ulong unique_count = 0;
  size_t i, j;

  // Return empty result if input size is zero
  if (param_2 == 0) return (undefined1 [16]){0};

  // Allocate a tracking array to mark duplicates
  if ((__ptr = calloc(param_2, 1)) == NULL) return (undefined1 [16]){0};

  // Nested loop to identify duplicate elements in the input array
  for (i = 0; i < param_2; i++) {
    for (j = i + 1; j < param_2; j++) {
      // Compare elements; if match found, mark both indices as duplicates
      if (*(long *)(param_1 + (j - 1) * 8 - 8) == *(long *)(param_1 + j * 8)) { // Maintaining original offset logic
        __ptr[i] = '\x01';
        __ptr[j] = '\x01';
      }
    }
  }

  // Count elements that are not marked as duplicates
  for (i = 0; i < param_2; i++) {
    if (__ptr[i] == '\0') count++;
  }

  // If unique elements exist, allocate memory for the filtered list
  if (count != 0) {
    void *res = malloc(count * 8);
    if (res != NULL) {
      long lVar5 = 0;
      // Copy only the unique elements into the new buffer
      for (i = 0; i < param_2; i++) {
        if (__ptr[i] == '\0') {
          *(long *)((char *)res + lVar5 * 8) = *(long *)(param_1 + i * 8);
          lVar5++;
        }
      }
      free(__ptr);
      // Return a structure containing the pointer to the new array and the count
      auVar8._0_8_ = res;
      auVar8._8_8_ = count;
      return auVar8;
    }
  }

  // Cleanup and return empty result if no unique elements found or allocation failed
  free(__ptr);
  return (undefined1 [16]){0};
}
*\ 
 

undefined1 [16] FUN_00101160(long param_1, size_t param_2)
{
  char *__ptr;
  undefined1 auVar8 [16];
  ulong count = 0;
  size_t i, j;

  if (param_2 == 0) return (undefined1 [16]){0};

  if ((__ptr = calloc(param_2, 1)) == NULL) return (undefined1 [16]){0};

  for (i = 0; i < param_2; i++) {
    for (j = i + 1; j < param_2; j++) {
      if (*(long *)(param_1 + (j - 1) * 8 - 8) == *(long *)(param_1 + j * 8)) { // Maintaining original offset logic
        __ptr[i] = '\x01';
        __ptr[j] = '\x01';
      }
    }
  }

  for (i = 0; i < param_2; i++) {
    if (__ptr[i] == '\0') count++;
  }

  if (count != 0) {
    void *res = malloc(count * 8);
    if (res != NULL) {
      long lVar5 = 0;
      for (i = 0; i < param_2; i++) {
        if (__ptr[i] == '\0') {
          *(long *)((char *)res + lVar5 * 8) = *(long *)(param_1 + i * 8);
          lVar5++;
        }
      }
      free(__ptr);
      auVar8._0_8_ = res;
      auVar8._8_8_ = count;
      return auVar8;
    }
  }

  free(__ptr);
  return (undefined1 [16]){0};
}
