\*
undefined1 [16] find_array_intersection(undefined8 arr1, ulong len1, undefined8 arr2, ulong len2)
{
  void *sorted1, *sorted2, *temp_intersection, *result_intersection = (void *)0x0;
  long intersection_count = 0;
  undefined1 result_struct [16];

  // Ensure both input arrays have non-zero lengths
  if (len1 != 0 && len2 != 0) {
    // Allocate memory for local copies of the two input arrays (8 bytes per element)
    sorted1 = malloc(len1 * 8);
    sorted2 = malloc(len2 * 8);
    if (sorted1 != (void *)0x0 && sorted2 != (void *)0x0) {
      // Copy input data into the allocated buffers
      __memcpy_chk(sorted1, arr1, len1 * 8, len1 * 8);
      __memcpy_chk(sorted2, arr2, len2 * 8, len2 * 8);

      // Shell sort implementation for the first array (__ptr)
      ulong gap1 = len1;
      while ((gap1 >>= 1) != 0) {
        for (ulong i1 = gap1; i1 < len1; i1++) {
          long *curr_ptr1 = (long *)((long)sorted1 + i1 * 8);
          long temp_val1 = *curr_ptr1;
          long *insert_ptr1 = curr_ptr1;
          long *compare_ptr1 = curr_ptr1 - gap1;
          for (ulong shell_loop1 = gap1; shell_loop1 <= gap1; shell_loop1 -= gap1) { 
             if (*compare_ptr1 <= temp_val1) {
               *insert_ptr1 = temp_val1;
               goto joined_r0x0010126c;
             }
             *insert_ptr1 = *compare_ptr1;
             compare_ptr1 -= gap1;
             insert_ptr1 -= gap1;
          }
          *compare_ptr1 = temp_val1;
        joined_r0x0010126c:;
        }
      }

      // Shell sort implementation for the second array (__ptr_00)
      ulong i1 = len2;
      while ((i1 >>= 1) != 0) {
        for (ulong i2 = i1; i2 < len2; i2++) {
          long *curr_ptr1 = (long *)((long)sorted2 + i2 * 8);
          long temp_val1 = *curr_ptr1;
          long *insert_ptr1 = curr_ptr1;
          long *compare_ptr1 = curr_ptr1 - i1;
          for (ulong shell_loop1 = i1; shell_loop1 <= i1; shell_loop1 -= i1) {
            if (*compare_ptr1 <= temp_val1) {
              *insert_ptr1 = temp_val1;
              goto joined_r0x001012ec;
            }
            *insert_ptr1 = *compare_ptr1;
            compare_ptr1 -= i1;
            insert_ptr1 -= i1;
          }
          *compare_ptr1 = temp_val1;
        joined_r0x001012ec:;
        }
      }

      // Allocate a temporary buffer to store the intersection of the two sorted arrays
      ulong min_len = (param_2 < param_4) ? param_2 : param_4;
      __ptr_01 = malloc(min_len << 3);
      if (__ptr_01 != (void *)0x0) {
        ulong i = 0, j = 0;
        // Two-pointer approach to find common elements (intersection)
        while (i < param_2 && j < param_4) {
          long val1 = ((long *)__ptr)[i];
          long val2 = ((long *)__ptr_00)[j];
          if (val1 < val2) {
            i++;
          } else {
            j++;
            if (val1 <= val2) { // Logic to identify matching elements
              // Avoid duplicates in the resulting intersection array
              if (lVar12 == 0 || val1 != ((long *)__ptr_01)[lVar12 - 1]) {
                ((long *)__ptr_01)[lVar12] = val1;
                lVar12++;
              }
            }
          }
        }
        // Shrink the intersection buffer to the actual number of elements found
        if (lVar12 != 0) {
          pvVar6 = malloc(lVar12 * 8);
          if (pvVar6) __memcpy_chk(pvVar6, __ptr_01, lVar12 * 8, lVar12 * 8);
        }
        free(__ptr_01);
      }
      // Clean up temporary sorted arrays
      free(__ptr);
      free(__ptr_00);
    } else {
      free(__ptr);
      free(__ptr_00);
    }
  }
  // Return a structure containing the pointer to the intersection array and its length
  auVar13._0_8_ = pvVar6;
  auVar13._8_8_ = lVar12;
  return auVar13;
}
*\ 
 

undefined1 [16] FUN_00101160(undefined8 param_1, ulong param_2, undefined8 param_3, ulong param_4)
{
  void *__ptr, *__ptr_00, *__ptr_01, *pvVar6 = (void *)0x0;
  long lVar12 = 0;
  undefined1 auVar13 [16];

  if (param_2 != 0 && param_4 != 0) {
    __ptr = malloc(param_2 * 8);
    __ptr_00 = malloc(param_4 * 8);
    if (__ptr != (void *)0x0 && __ptr_00 != (void *)0x0) {
      __memcpy_chk(__ptr, param_1, param_2 * 8, param_2 * 8);
      __memcpy_chk(__ptr_00, param_3, param_4 * 8, param_4 * 8);

      ulong uVar5 = param_2;
      while ((uVar5 >>= 1) != 0) {
        for (ulong uVar8 = uVar5; uVar8 < param_2; uVar8++) {
          long *plVar7 = (long *)((long)__ptr + uVar8 * 8);
          long lVar12_tmp = *plVar7;
          long *plVar11 = plVar7;
          long *plVar4 = plVar7 - uVar5;
          for (ulong uVar10 = uVar5; uVar10 <= uVar5; uVar10 -= uVar5) { // Simplified loop logic
             if (*plVar4 <= lVar12_tmp) {
               *plVar11 = lVar12_tmp;
               goto joined_r0x0010126c;
             }
             *plVar11 = *plVar4;
             plVar4 -= uVar5;
             plVar11 -= uVar5;
          }
          *plVar4 = lVar12_tmp;
        joined_r0x0010126c:;
        }
      }

      ulong uVar8 = param_4;
      while ((uVar8 >>= 1) != 0) {
        for (ulong uVar5_inner = uVar8; uVar5_inner < param_4; uVar5_inner++) {
          long *plVar7 = (long *)((long)__ptr_00 + uVar5_inner * 8);
          long lVar12_tmp = *plVar7;
          long *plVar11 = plVar7;
          long *plVar4 = plVar7 - uVar8;
          for (ulong uVar10 = uVar8; uVar10 <= uVar8; uVar10 -= uVar8) {
            if (*plVar4 <= lVar12_tmp) {
              *plVar11 = lVar12_tmp;
              goto joined_r0x001012ec;
            }
            *plVar11 = *plVar4;
            plVar4 -= uVar8;
            plVar11 -= uVar8;
          }
          *plVar4 = lVar12_tmp;
        joined_r0x001012ec:;
        }
      }

      ulong min_len = (param_2 < param_4) ? param_2 : param_4;
      __ptr_01 = malloc(min_len << 3);
      if (__ptr_01 != (void *)0x0) {
        ulong i = 0, j = 0;
        while (i < param_2 && j < param_4) {
          long val1 = ((long *)__ptr)[i];
          long val2 = ((long *)__ptr_00)[j];
          if (val1 < val2) {
            i++;
          } else {
            j++;
            if (val1 <= val2) {
              if (lVar12 == 0 || val1 != ((long *)__ptr_01)[lVar12 - 1]) {
                ((long *)__ptr_01)[lVar12] = val1;
                lVar12++;
              }
            }
          }
        }
        if (lVar12 != 0) {
          pvVar6 = malloc(lVar12 * 8);
          if (pvVar6) __memcpy_chk(pvVar6, __ptr_01, lVar12 * 8, lVar12 * 8);
        }
        free(__ptr_01);
      }
      free(__ptr);
      free(__ptr_00);
    } else {
      free(__ptr);
      free(__ptr_00);
    }
  }
  auVar13._0_8_ = pvVar6;
  auVar13._8_8_ = lVar12;
  return auVar13;
}
