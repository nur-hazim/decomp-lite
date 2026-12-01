\*
undefined1 [16] insertion_sort_conditional(undefined8 *input_array, long array_len)
{
  long *sorted_array = (long *)0x0;
  undefined1 result_struct [16];

  // Check if the input array length is non-zero
  if (array_len != 0) {
    size_t buffer_size = array_len * 8;
    void *temp_buffer = malloc(buffer_size); // Allocate memory for a copy of the array
    if (temp_buffer != (void *)0x0) {
      // Copy input data to the newly allocated buffer
      sorted_array = (long *)__memcpy_chk(temp_buffer, input_array, buffer_size, buffer_size);
      
      // Store the first and last elements to determine sorting direction
      undefined8 first_elem = *input_array;
      undefined8 last_elem = input_array[array_len - 1];
      
      if (array_len != 1) {
        // Perform Insertion Sort
        for (long i = 1; i < param_2; i++) {
          long lVar3 = plVar5[i];
          long j = 0;
          long *plVar7 = &plVar5[i];
          
          // Determine sort order based on the parity of the sum of first and last elements
          if (((int)uVar1 + (int)uVar2 & 1U) == 0) {
            // Ascending sort
            while (j < i && plVar7[-1] > lVar3) {
              plVar7[0] = plVar7[-1];
              plVar7--;
              j++;
            }
          } else {
            // Descending sort
            while (j < i && plVar7[-1] < lVar3) {
              plVar7[0] = plVar7[-1];
              plVar7--;
              j++;
            }
          }
          *plVar7 = lVar3; // Place the element in its sorted position
        }
      }
    }
  }

  // Return a structure containing the pointer to the sorted array and its length
  auVar10._0_8_ = plVar5;
  auVar10._8_8_ = param_2;
  return auVar10;
}
*\ 
 

undefined1 [16] FUN_00101140(undefined8 *param_1, long param_2)
{
  long *plVar5 = (long *)0x0;
  undefined1 auVar10 [16];

  if (param_2 != 0) {
    size_t __size = param_2 * 8;
    void *pvVar4 = malloc(__size);
    if (pvVar4 != (void *)0x0) {
      plVar5 = (long *)__memcpy_chk(pvVar4, param_1, __size, __size);
      undefined8 uVar1 = *param_1;
      undefined8 uVar2 = param_1[param_2 - 1];
      
      if (param_2 != 1) {
        for (long i = 1; i < param_2; i++) {
          long lVar3 = plVar5[i];
          long j = 0;
          long *plVar7 = &plVar5[i];
          
          if (((int)uVar1 + (int)uVar2 & 1U) == 0) {
            while (j < i && plVar7[-1] > lVar3) {
              plVar7[0] = plVar7[-1];
              plVar7--;
              j++;
            }
          } else {
            while (j < i && plVar7[-1] < lVar3) {
              plVar7[0] = plVar7[-1];
              plVar7--;
              j++;
            }
          }
          *plVar7 = lVar3;
        }
      }
    }
  }

  auVar10._0_8_ = plVar5;
  auVar10._8_8_ = param_2;
  return auVar10;
}
