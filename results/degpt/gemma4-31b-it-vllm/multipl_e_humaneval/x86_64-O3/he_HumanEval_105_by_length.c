\*
undefined1 [16] FUN_00101160(long *input_array, long input_len)
{
  size_t alloc_size;
  void *result_strings = NULL;
  ulong valid_count = 0;
  long *filtered_array;
  long filtered_idx = 0;
  long *ptr_current;
  char *number_map[10];
  long fs_base;
  undefined1 return_struct[16];

  long stack_canary = *(long *)(fs_base + 0x28);

  // Check if input length is zero
  if (input_len == 0) goto LAB_001013ec;

  // Count elements in param_1 that are within the range [0, 9]
  ptr_current = input_array + input_len;
  long *it_ptr = input_array;
  do {
    valid_count += (*it_ptr - 1U < 9);
    it_ptr++;
  } while (it_ptr != ptr_current);

  // Exit if no valid elements were found
  if (valid_count == 0) goto LAB_001013ec;

  // Allocate memory to store the filtered valid elements
  alloc_size = valid_count * 8;
  filtered_array = malloc(alloc_size);
  it_ptr = input_array;
  filtered_idx = 0;
  do {
    if (*it_ptr - 1U < 9) {
      filtered_array[filtered_idx++] = *it_ptr;
    }
    it_ptr++;
  } while (it_ptr != ptr_current);

  // Map of numeric indices to string representations
  number_map[0] = "";
  number_map[1] = "One";
  number_map[2] = "Two";
  number_map[3] = "Three";
  number_map[4] = (char *)&DAT_0010200e;
  number_map[5] = (char *)&DAT_00102013;
  number_map[6] = (char *)&DAT_00102018;
  number_map[7] = "Seven";
  number_map[8] = "Eight";
  number_map[9] = (char *)&DAT_00102028;

  if (valid_count == 1) {
    // Handle single element case: allocate and store the corresponding string
    result_strings = malloc(8);
    *(char **)result_strings = number_map[filtered_array[0]];
  } else {
    // Selection Sort: Sort the filtered elements in ascending order
    ulong sort_idx = 0;
    ptr_current = filtered_array;
    while (sort_idx < valid_count - 1) {
      long min_val = *ptr_current;
      long *min_ptr = plVar5;
      for (long *p = plVar5 + 1; p < plVar4 + uVar10; p++) {
        if (*p < current_min) {
          current_min = *p;
          min_ptr = p;
        }
      }
      *plVar5 = current_min;
      *min_ptr = *plVar5; 
      plVar5++;
      uVar13++;
    }

    // Reorder/Reverse the sorted array based on size conditions
    ulong mid = uVar10 >> 1;
    if ((mid - 1 < 2) || (__size + (long)mid * -8 <= (long)(mid * 8) && __size > 0)) {
      // Simple reverse of the first half
      plVar5 = plVar4 + uVar10 - 1;
      plVar4 = plVar4; 
      for (ulong i = 0; i < mid; i++) {
        long tmp = plVar4[i];
        plVar4[i] = plVar5[-i];
        plVar5[-i] = tmp;
      }
    } else {
      // Complex block-based swap/reordering
      ulong q = uVar10 >> 2;
      plVar5 = plVar4 + (uVar10 - 2);
      for (ulong i = 0; i < q * 2; i += 2) {
        long t0 = plVar4[i], t1 = plVar4[i+1];
        plVar4[i] = plVar5[1];
        plVar4[i+1] = *plVar5;
        *plVar5 = t1;
        plVar5[1] = t0;
        plVar5 -= 2;
      }
      if (mid != q * 2) {
        long tmp = plVar4[q * 2];
        plVar4[q * 2] = plVar4[uVar10 - 1 - q * 2];
        plVar4[uVar10 - 1 - q * 2] = tmp;
      }
    }

    // Allocate memory and map the processed indices to their string values
    pvVar6 = malloc(__size);
    for (ulong i = 0; i < mid; i++) {
      long *out = (long *)((char *)pvVar6 + i * 16);
      out[0] = (long)local_98[plVar4[i]];
      out[1] = (long)local_98[plVar4[i+1]]; 
    }
    // Handle remaining element if the count was odd
    if (uVar10 & 1) {
      *(char **)((long)pvVar6 + (uVar10 & ~1UL) * 8) = local_98[plVar4[uVar10 - 1]];
    }
  }

  // Clean up temporary array
  free(plVar4);

LAB_001013ec:
  // Stack canary check for security
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  
  // Return structure containing the result pointer and the count
  auVar17._0_8_ = pvVar6;
  auVar17._8_8_ = uVar10;
  return auVar17;
}
*\ 
 

undefined1 [16] FUN_00101160(long *param_1, long param_2)
{
  size_t __size;
  void *pvVar6 = NULL;
  ulong uVar10 = 0;
  long *plVar4;
  long lVar8 = 0;
  long *plVar5;
  char *local_98[10];
  long in_FS_OFFSET;
  undefined1 auVar17[16];

  long stack_canary = *(long *)(in_FS_OFFSET + 0x28);

  if (param_2 == 0) goto LAB_001013ec;

  plVar5 = param_1 + param_2;
  long *temp_p = param_1;
  do {
    uVar10 += (*temp_p - 1U < 9);
    temp_p++;
  } while (temp_p != plVar5);

  if (uVar10 == 0) goto LAB_001013ec;

  __size = uVar10 * 8;
  plVar4 = malloc(__size);
  temp_p = param_1;
  lVar8 = 0;
  do {
    if (*temp_p - 1U < 9) {
      plVar4[lVar8++] = *temp_p;
    }
    temp_p++;
  } while (temp_p != plVar5);

  local_98[0] = "";
  local_98[1] = "One";
  local_98[2] = "Two";
  local_98[3] = "Three";
  local_98[4] = (char *)&DAT_0010200e;
  local_98[5] = (char *)&DAT_00102013;
  local_98[6] = (char *)&DAT_00102018;
  local_98[7] = "Seven";
  local_98[8] = "Eight";
  local_98[9] = (char *)&DAT_00102028;

  if (uVar10 == 1) {
    pvVar6 = malloc(8);
    *(char **)pvVar6 = local_98[plVar4[0]];
  } else {
    ulong uVar13 = 0;
    plVar5 = plVar4;
    while (uVar13 < uVar10 - 1) {
      long current_min = *plVar5;
      long *min_ptr = plVar5;
      for (long *p = plVar5 + 1; p < plVar4 + uVar10; p++) {
        if (*p < current_min) {
          current_min = *p;
          min_ptr = p;
        }
      }
      *plVar5 = current_min;
      *min_ptr = *plVar5; // Logic preserved from original
      plVar5++;
      uVar13++;
    }

    ulong mid = uVar10 >> 1;
    if ((mid - 1 < 2) || (__size + (long)mid * -8 <= (long)(mid * 8) && __size > 0)) {
      plVar5 = plVar4 + uVar10 - 1;
      plVar4 = plVar4; // base
      for (ulong i = 0; i < mid; i++) {
        long tmp = plVar4[i];
        plVar4[i] = plVar5[-i];
        plVar5[-i] = tmp;
      }
    } else {
      ulong q = uVar10 >> 2;
      plVar5 = plVar4 + (uVar10 - 2);
      for (ulong i = 0; i < q * 2; i += 2) {
        long t0 = plVar4[i], t1 = plVar4[i+1];
        plVar4[i] = plVar5[1];
        plVar4[i+1] = *plVar5;
        *plVar5 = t1;
        plVar5[1] = t0;
        plVar5 -= 2;
      }
      if (mid != q * 2) {
        long tmp = plVar4[q * 2];
        plVar4[q * 2] = plVar4[uVar10 - 1 - q * 2];
        plVar4[uVar10 - 1 - q * 2] = tmp;
      }
    }

    pvVar6 = malloc(__size);
    for (ulong i = 0; i < mid; i++) {
      long *out = (long *)((char *)pvVar6 + i * 16);
      out[0] = (long)local_98[plVar4[i]];
      out[1] = (long)local_98[plVar4[i+1]]; // Simplified from original indexing
    }
    if (uVar10 & 1) {
      *(char **)((long)pvVar6 + (uVar10 & ~1UL) * 8) = local_98[plVar4[uVar10 - 1]];
    }
  }

  free(plVar4);

LAB_001013ec:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  auVar17._0_8_ = pvVar6;
  auVar17._8_8_ = uVar10;
  return auVar17;
}
