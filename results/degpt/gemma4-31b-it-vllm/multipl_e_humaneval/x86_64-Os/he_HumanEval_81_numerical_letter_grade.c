\*
undefined1 [16] classify_values(long param_1, long param_2)
{
  void *result_pointers = (void *)0x0;
  undefined1 return_struct [16];
  long i;

  // Check if the count (param_2) is non-zero
  if (count != 0) {
    // Allocate memory for an array of pointers (8 bytes per element)
    result_pointers = malloc(count * 8);
    if (result_pointers != (void *)0x0) {
      // Iterate through the input double array
      for (i = 0; i < count; i++) {
        // Load the double value from the input buffer
        double current_value = *(double *)(input_buffer + i * 8);
        undefined *category_ptr = &DAT_00102000; // Default pointer value

        // Range-based classification: map the double value to a specific data pointer
        if (current_value < DAT_00102028 && current_value <= DAT_00102030) category_ptr = &DAT_00102003;
        if (category_ptr == &DAT_00102003 && current_value <= DAT_00102038) category_ptr = &DAT_00102005;
        if (category_ptr == &DAT_00102005 && current_value <= DAT_00102040) category_ptr = &DAT_00102008;
        if (category_ptr == &DAT_00102008 && current_value <= _DAT_00102048) category_ptr = &DAT_0010200b;
        if (category_ptr == &DAT_0010200b && current_value <= _DAT_00102050) category_ptr = &DAT_0010200d;
        if (category_ptr == &DAT_0010200d && current_value <= _DAT_00102058) category_ptr = &DAT_00102010;
        if (category_ptr == &DAT_00102010 && current_value <= _DAT_00102060) category_ptr = &DAT_00102013;
        if (category_ptr == &DAT_00102013 && current_value <= _DAT_00102068) category_ptr = &DAT_00102015;
        if (category_ptr == &DAT_00102015 && current_value <= _DAT_00102070) category_ptr = &DAT_00102018;
        if (category_ptr == &DAT_00102018 && current_value <= _DAT_00102078) {
          category_ptr = &DAT_0010201b;
          // Final check for negative or zero values
          if (current_value <= 0.0) {
            category_ptr = &DAT_00102020;
          } else {
            category_ptr = &DAT_0010201d;
          }
        }
        // Store the resulting pointer in the allocated array
        *(undefined **)((long)result_pointers + i * 8) = category_ptr;
      }
    }
  }
  // Pack the allocated pointer and the count into a return structure/array
  return_struct._0_8_ = result_pointers;
  return_struct._8_8_ = count;
  return return_struct;
}
*\ 
 

undefined1 [16] classify_values(long input_buffer, long count)
{
  void *result_pointers = (void *)0x0;
  undefined1 return_struct [16];
  long i;

  if (count != 0) {
    result_pointers = malloc(count * 8);
    if (result_pointers != (void *)0x0) {
      for (i = 0; i < count; i++) {
        double current_value = *(double *)(input_buffer + i * 8);
        undefined *category_ptr = &DAT_00102000;

        if (current_value < DAT_00102028 && current_value <= DAT_00102030) category_ptr = &DAT_00102003;
        if (category_ptr == &DAT_00102003 && current_value <= DAT_00102038) category_ptr = &DAT_00102005;
        if (category_ptr == &DAT_00102005 && current_value <= DAT_00102040) category_ptr = &DAT_00102008;
        if (category_ptr == &DAT_00102008 && current_value <= _DAT_00102048) category_ptr = &DAT_0010200b;
        if (category_ptr == &DAT_0010200b && current_value <= _DAT_00102050) category_ptr = &DAT_0010200d;
        if (category_ptr == &DAT_0010200d && current_value <= _DAT_00102058) category_ptr = &DAT_00102010;
        if (category_ptr == &DAT_00102010 && current_value <= _DAT_00102060) category_ptr = &DAT_00102013;
        if (category_ptr == &DAT_00102013 && current_value <= _DAT_00102068) category_ptr = &DAT_00102015;
        if (category_ptr == &DAT_00102015 && current_value <= _DAT_00102070) category_ptr = &DAT_00102018;
        if (category_ptr == &DAT_00102018 && current_value <= _DAT_00102078) {
          category_ptr = &DAT_0010201b;
          if (current_value <= 0.0) {
            category_ptr = &DAT_00102020;
          } else {
            category_ptr = &DAT_0010201d;
          }
        }
        *(undefined **)((long)result_pointers + i * 8) = category_ptr;
      }
    }
  }
  return_struct._0_8_ = result_pointers;
  return_struct._8_8_ = count;
  return return_struct;
}
