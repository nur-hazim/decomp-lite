\*
undefined1 [16] map_values_to_references(long param_1, ulong element_count)
{
  void *reference_array = (void *)0x0;
  undefined1 result_struct [16];

  // Check if the number of elements to process is non-zero
  if (element_count != 0) {
    // Allocate memory for an array of pointers (param_2 * 8 bytes)
    reference_array = malloc(element_count << 3);
    if (reference_array != (void *)0x0) {
      // Iterate through the input double array
      for (ulong i = 0; i < element_count; i++) {
        // Load the double value from the source buffer
        double current_value = *(double *)(input_buffer + i * 8);
        // Calculate the destination address for the resulting pointer
        void **current_dest_ptr = (void **)((long)reference_array + i * 8);

        // Map the double value to a specific data reference based on range thresholds
        if (current_value < _DAT_00102028) *current_dest_ptr = &DAT_00102000;
        else if (current_value <= _DAT_00102030) *current_dest_ptr = &DAT_00102003;
        else if (current_value <= _DAT_00102038) *current_dest_ptr = &DAT_00102005;
        else if (current_value <= _DAT_00102040) *current_dest_ptr = &DAT_00102008;
        else if (current_value <= _DAT_00102048) *current_dest_ptr = &DAT_0010200b;
        else if (current_value <= _DAT_00102050) *current_dest_ptr = &DAT_0010200d;
        else if (current_value <= _DAT_00102058) *current_dest_ptr = &DAT_00102010;
        else if (current_value <= _DAT_00102060) *current_dest_ptr = &DAT_00102013;
        else if (current_value <= _DAT_00102068) *current_dest_ptr = &DAT_00102015;
        else if (current_value <= DAT_00102070) *current_dest_ptr = &DAT_00102018;
        else if (current_value <= _DAT_00102078) *current_dest_ptr = &DAT_0010201b;
        else if (current_value <= 0.0) *current_dest_ptr = &DAT_00102020;
        else *current_dest_ptr = &DAT_0010201d;
      }
    }
  }

  // Pack the allocated pointer and the element count into a return structure
  result_struct._0_8_ = reference_array;
  result_struct._8_8_ = element_count;
  return result_struct;
}
*\ 
 

undefined1 [16] map_values_to_references(long input_buffer, ulong element_count)
{
  void *reference_array = (void *)0x0;
  undefined1 result_struct [16];

  if (element_count != 0) {
    reference_array = malloc(element_count << 3);
    if (reference_array != (void *)0x0) {
      for (ulong i = 0; i < element_count; i++) {
        double current_value = *(double *)(input_buffer + i * 8);
        void **current_dest_ptr = (void **)((long)reference_array + i * 8);

        if (current_value < _DAT_00102028) *current_dest_ptr = &DAT_00102000;
        else if (current_value <= _DAT_00102030) *current_dest_ptr = &DAT_00102003;
        else if (current_value <= _DAT_00102038) *current_dest_ptr = &DAT_00102005;
        else if (current_value <= _DAT_00102040) *current_dest_ptr = &DAT_00102008;
        else if (current_value <= _DAT_00102048) *current_dest_ptr = &DAT_0010200b;
        else if (current_value <= _DAT_00102050) *current_dest_ptr = &DAT_0010200d;
        else if (current_value <= _DAT_00102058) *current_dest_ptr = &DAT_00102010;
        else if (current_value <= _DAT_00102060) *current_dest_ptr = &DAT_00102013;
        else if (current_value <= _DAT_00102068) *current_dest_ptr = &DAT_00102015;
        else if (current_value <= DAT_00102070) *current_dest_ptr = &DAT_00102018;
        else if (current_value <= _DAT_00102078) *current_dest_ptr = &DAT_0010201b;
        else if (current_value <= 0.0) *current_dest_ptr = &DAT_00102020;
        else *current_dest_ptr = &DAT_0010201d;
      }
    }
  }

  result_struct._0_8_ = reference_array;
  result_struct._8_8_ = element_count;
  return result_struct;
}
