\*
undefined1 [16] process_thresholds(long param_1, ulong element_count)
{
  undefined1 result_struct [16];
  undefined *target_ptr;
  ulong index;
  double current_value;

  // Check if the number of elements to process is non-zero
  if (element_count != 0) {
    // Allocate memory for an array of pointers (8 bytes per element)
    void *pointer_array = malloc(element_count * 8);
    if (pointer_array != (void *)0x0) {
      index = 0;
      do {
        // Load double-precision float from the input buffer
        current_value = *(double *)(input_buffer + index * 8);
        
        // Default pointer assignment
        target_ptr = &DAT_00102000;
        
        // Validate if the value meets a series of threshold constraints
        if (current_value < DAT_00102028 && current_value <= DAT_00102030 && current_value <= DAT_00102038 &&
            current_value <= _DAT_00102040 && current_value <= _DAT_00102048 && current_value <= _DAT_00102050 &&
            current_value <= _DAT_00102058 && current_value <= _DAT_00102060 && current_value <= _DAT_00102068 &&
            current_value <= _DAT_00102070 && current_value <= _DAT_00102078 && current_value <= 0.0) {
          // Assign alternative pointer if all conditions are met
          target_ptr = &DAT_00102020;
        }
        
        // Store the resulting pointer in the allocated array
        *(undefined **)((long)pointer_array + index * 8) = target_ptr;
        index++;
      } while (index != element_count);
      
      // Pack the allocated pointer and the count into the return structure
      result_struct._0_8_ = pointer_array;
      result_struct._8_8_ = element_count;
      return result_struct;
    }
  }
  
  // Handle error or zero-length case: return empty/null structure
  result_struct._0_8_ = element_count;
  result_struct._8_8_ = 0;
  return result_struct << 0x40;
}
*\ 
 

undefined1 [16] process_thresholds(long input_buffer, ulong element_count)
{
  undefined1 result_struct [16];
  undefined *target_ptr;
  ulong index;
  double current_value;

  if (element_count != 0) {
    void *pointer_array = malloc(element_count * 8);
    if (pointer_array != (void *)0x0) {
      index = 0;
      do {
        current_value = *(double *)(input_buffer + index * 8);
        target_ptr = &DAT_00102000;
        if (current_value < DAT_00102028 && current_value <= DAT_00102030 && current_value <= DAT_00102038 &&
            current_value <= _DAT_00102040 && current_value <= _DAT_00102048 && current_value <= _DAT_00102050 &&
            current_value <= _DAT_00102058 && current_value <= _DAT_00102060 && current_value <= _DAT_00102068 &&
            current_value <= _DAT_00102070 && current_value <= _DAT_00102078 && current_value <= 0.0) {
          target_ptr = &DAT_00102020;
        }
        *(undefined **)((long)pointer_array + index * 8) = target_ptr;
        index++;
      } while (index != element_count);
      result_struct._0_8_ = pointer_array;
      result_struct._8_8_ = element_count;
      return result_struct;
    }
  }
  result_struct._0_8_ = element_count;
  result_struct._8_8_ = 0;
  return result_struct << 0x40;
}
