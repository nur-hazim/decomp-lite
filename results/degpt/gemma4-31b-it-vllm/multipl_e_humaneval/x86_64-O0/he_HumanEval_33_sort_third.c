\*
undefined1 [16] sort_every_third_element(long param_1, ulong array_size)
{
  void *result_array;
  void *temp_sort_array;
  ulong temp_array_size;
  ulong i;
  ulong j;
  long temp;

  // Handle empty input case
  if (param_2 == 0) {
    __ptr_00 = NULL;
  } else {
    // Allocate memory for the main result array (param_2 * 8 bytes)
    __ptr_00 = malloc(param_2 << 3);
    if (__ptr_00 == NULL) {
      param_2 = 0;
    } else {
      // Calculate size for a temporary array containing every 3rd element
      uVar3 = (param_2 + 2) / 3;
      __ptr = malloc(uVar3 << 3);
      if (__ptr == NULL) {
        free(__ptr_00);
        __ptr_00 = NULL;
        param_2 = 0;
      } else {
        // Split input: elements at indices 0, 3, 6... go to __ptr, others to __ptr_00
        ulong count = 0;
        for (i = 0; i < param_2; i++) {
          if (i % 3 == 0) {
            *(undefined8 *)((long)__ptr + count * 8) = *(undefined8 *)(param_1 + i * 8);
            count++;
          } else {
            *(undefined8 *)((long)__ptr_00 + i * 8) = *(undefined8 *)(param_1 + i * 8);
          }
        }

        // Sort the temporary array (__ptr) using Insertion Sort
        for (i = 1; i < uVar3; i++) {
          temp = *(long *)((long)__ptr + i * 8);
          j = i;
          while (j > 0 && temp < *(long *)((long)__ptr + (j - 1) * 8)) {
            *(undefined8 *)((long)__ptr + j * 8) = *(undefined8 *)((long)__ptr + (j - 1) * 8);
            j--;
          }
          *(long *)((long)__ptr + j * 8) = temp;
        }

        // Merge sorted elements back into the original positions (0, 3, 6...) of __ptr_00
        count = 0;
        for (i = 0; i < param_2; i++) {
          if (i % 3 == 0) {
            *(undefined8 *)((long)__ptr_00 + i * 8) = *(undefined8 *)((long)__ptr + count * 8);
            count++;
          }
        }
        free(__ptr); // Clean up temporary sorting array
      }
    }
  }

  // Return a structure containing the pointer to the modified array and its size
  undefined1 auVar4 [16];
  auVar4._0_8_ = __ptr_00;
  auVar4._8_8_ = param_2;
  return auVar4;
}
*\ 
 

undefined1 [16] FUN_00101139(long param_1, ulong param_2)
{
  void *__ptr_00;
  void *__ptr;
  ulong uVar3;
  ulong i;
  ulong j;
  long temp;

  if (param_2 == 0) {
    __ptr_00 = NULL;
  } else {
    __ptr_00 = malloc(param_2 << 3);
    if (__ptr_00 == NULL) {
      param_2 = 0;
    } else {
      uVar3 = (param_2 + 2) / 3;
      __ptr = malloc(uVar3 << 3);
      if (__ptr == NULL) {
        free(__ptr_00);
        __ptr_00 = NULL;
        param_2 = 0;
      } else {
        ulong count = 0;
        for (i = 0; i < param_2; i++) {
          if (i % 3 == 0) {
            *(undefined8 *)((long)__ptr + count * 8) = *(undefined8 *)(param_1 + i * 8);
            count++;
          } else {
            *(undefined8 *)((long)__ptr_00 + i * 8) = *(undefined8 *)(param_1 + i * 8);
          }
        }

        for (i = 1; i < uVar3; i++) {
          temp = *(long *)((long)__ptr + i * 8);
          j = i;
          while (j > 0 && temp < *(long *)((long)__ptr + (j - 1) * 8)) {
            *(undefined8 *)((long)__ptr + j * 8) = *(undefined8 *)((long)__ptr + (j - 1) * 8);
            j--;
          }
          *(long *)((long)__ptr + j * 8) = temp;
        }

        count = 0;
        for (i = 0; i < param_2; i++) {
          if (i % 3 == 0) {
            *(undefined8 *)((long)__ptr_00 + i * 8) = *(undefined8 *)((long)__ptr + count * 8);
            count++;
          }
        }
        free(__ptr);
      }
    }
  }

  undefined1 auVar4 [16];
  auVar4._0_8_ = __ptr_00;
  auVar4._8_8_ = param_2;
  return auVar4;
}
