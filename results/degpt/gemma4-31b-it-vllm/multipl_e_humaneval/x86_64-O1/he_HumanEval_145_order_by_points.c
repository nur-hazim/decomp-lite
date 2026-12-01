\*
undefined1 [16] sort_values_by_derived_key(long param_1, size_t array_size)
{
  long *temp_struct_array;
  long *sorted_result_array = (long *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate memory for an array of structures (each 32 bytes/0x20)
    temp_struct_array = malloc(array_size * 0x20);
    if (temp_struct_array != (long *)0x0) {
      for (size_t i = 0; i < array_size; i++) {
        // Extract value from input array
        long current_val = *(long *)(input_array + i * 8);
        // Calculate a derived value via helper function
        long derived_val = calculate_derived_value(current_val);
        // Determine sign/flag: 0xffffffff if negative, 1 if non-negative
        undefined4 sign_flag = (current_val < 0) ? 0xffffffff : 1;

        // Populate the structure fields
        temp_struct_array[i * 4] = current_val;           // Field 0: Original value
        temp_struct_array[i * 4 + 1] = derived_val;       // Field 1: Derived value
        *(undefined4 *)(&temp_struct_array[i * 4 + 2]) = sign_flag; // Field 2: Sign flag
        temp_struct_array[i * 4 + 3] = i;       // Field 3: Original index
      }
      
      // Sort the structures using a custom comparator
      qsort(temp_struct_array, array_size, 0x20, compare_structs);
      
      // Allocate memory for the final sorted list of original values
      sorted_result_array = malloc(array_size * 8);
      if (sorted_result_array != (long *)0x0) {
        for (size_t i = 0; i < array_size; i++) {
          // Extract the sorted original values from the structures
          sorted_result_array[i] = temp_struct_array[i * 4];
        }
      }
      
      // Clean up temporary structure array
      free(temp_struct_array);
      if (sorted_result_array == (long *)0x0) array_size = 0;
    } else {
      array_size = 0;
    }
  }

  // Return a structure containing the pointer to the sorted array and its size
  result_struct._0_8_ = sorted_result_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_values_by_derived_key(long input_array, size_t array_size)
{
  long *temp_struct_array;
  long *sorted_result_array = (long *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    temp_struct_array = malloc(array_size * 0x20);
    if (temp_struct_array != (long *)0x0) {
      for (size_t i = 0; i < array_size; i++) {
        long current_val = *(long *)(input_array + i * 8);
        long derived_val = calculate_derived_value(current_val);
        undefined4 sign_flag = (current_val < 0) ? 0xffffffff : 1;

        temp_struct_array[i * 4] = current_val;
        temp_struct_array[i * 4 + 1] = derived_val;
        *(undefined4 *)(&temp_struct_array[i * 4 + 2]) = sign_flag;
        temp_struct_array[i * 4 + 3] = i;
      }
      qsort(temp_struct_array, array_size, 0x20, compare_structs);
      sorted_result_array = malloc(array_size * 8);
      if (sorted_result_array != (long *)0x0) {
        for (size_t i = 0; i < array_size; i++) {
          sorted_result_array[i] = temp_struct_array[i * 4];
        }
      }
      free(temp_struct_array);
      if (sorted_result_array == (long *)0x0) array_size = 0;
    } else {
      array_size = 0;
    }
  }

  result_struct._0_8_ = sorted_result_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
