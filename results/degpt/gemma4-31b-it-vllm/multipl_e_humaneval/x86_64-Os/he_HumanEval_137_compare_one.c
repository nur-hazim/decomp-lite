undefined4 * compare_and_copy_values(undefined4 *out_buffer)
{
  int type_indicator_2;
  char *string_val_2;
  char *temp_buffer;
  size_t str_len;
  char *temp_ptr;
  size_t buffer_size;
  long loop_idx;
  undefined4 *source_ptr;
  undefined4 *dest_ptr;
  long stack_canary_offset;
  byte unused_byte = 0;
  double val1_double;
  double val2_double;
  int type_indicator_1;
  long int_val_1;
  double double_val_1;
  char *string_val_1;
  int type_indicator_2_orig;
  long int_val_2;
  double double_val_2;
  char *string_val_2_orig;
  undefined4 local_buffer [14];
  long stack_canary;
  
  // Initialize local variables from stack offsets
  string_val_2 = string_val_2_orig;
  type_indicator_2 = type_indicator_2_orig;
  stack_canary = *(long *)(stack_canary_offset + 0x28); // Stack canary for buffer overflow protection

  // Determine value of dVar9 based on type indicator (in_stack_00000008)
  if (type_indicator_1 == 2) {
    val1_double = (double)int_val_1; // Integer type
  }
  else if (type_indicator_1 == 3) {
    val1_double = double_val_1; // Double type
  }
  else if (type_indicator_1 == 4 && string_val_1 != (char *)0x0) {
    // String type: convert string to double, replacing ',' with '.' for locale compatibility
    temp_ptr = string_val_1;
    str_len = strlen(temp_ptr);
    buffer_size = str_len + 1;
    temp_buffer = malloc(buffer_size);
    if (temp_buffer != (char *)0x0) {
      __memcpy_chk(temp_buffer, temp_ptr, buffer_size, buffer_size);
      for (buffer_size = 0; buffer_size < str_len; buffer_size++) {
        if (temp_buffer[buffer_size] == ',') temp_buffer[buffer_size] = '.';
      }
      val1_double = strtod(temp_buffer, (char **)0x0);
      free(temp_buffer);
    } else {
      val1_double = 0.0;
    }
  }
  else {
    val1_double = (type_indicator_1 == 3) ? double_val_1 : 0.0;
    if (type_indicator_1 == 3) val1_double = double_val_1;
  }
  
  // Redundant logic block for dVar9 calculation (likely a decompilation artifact)
  if (type_indicator_1 == 2) val1_double = (double)int_val_1;
  else if (type_indicator_1 == 3) val1_double = double_val_1;
  else if (type_indicator_1 == 4 && string_val_1 != (char *)0x0) {
    str_len = strlen(string_val_1);
    buffer_size = str_len + 1;
    temp_buffer = malloc(buffer_size);
    if (temp_buffer != (char *)0x0) {
      __memcpy_chk(temp_buffer, string_val_1, buffer_size, buffer_size);
      for (buffer_size = 0; buffer_size < str_len; buffer_size++) {
        if (temp_buffer[buffer_size] == ',') temp_buffer[buffer_size] = '.';
      }
      val1_double = strtod(temp_buffer, (char **)0x0);
      free(temp_buffer);
    } else val1_double = 0.0;
  } else val1_double = (type_indicator_1 == 3) ? double_val_1 : 0.0;

  // Determine value of dVar10 based on type indicator (iVar1)
  if (type_indicator_2 == 2) {
    val2_double = (double)int_val_2; // Integer type
  }
  else if (type_indicator_2 == 3) {
    val2_double = double_val_2; // Double type
  }
  else if (type_indicator_2 == 4 && string_val_2 != (char *)0x0) {
    // String type: convert string to double, replacing ',' with '.'
    str_len = strlen(string_val_2);
    buffer_size = str_len + 1;
    temp_ptr = malloc(buffer_size);
    if (temp_ptr != (char *)0x0) {
      __memcpy_chk(temp_ptr, string_val_2, buffer_size, buffer_size);
      for (buffer_size = 0; buffer_size < str_len; buffer_size++) {
        if (temp_ptr[buffer_size] == ',') temp_ptr[buffer_size] = '.';
      }
      val2_double = strtod(temp_ptr, (char **)0x0);
      free(temp_ptr);
    } else val2_double = 0.0;
  }
  else {
    val2_double = (type_indicator_2 == 3) ? double_val_2 : 0.0;
  }

  dest_ptr = out_buffer;
  // Compare the two calculated double values
  if (val1_double <= val2_double && val2_double <= val1_double) {
    // If values are equal, zero out the output buffer and local buffer
    for (loop_idx = 0; loop_idx < 14; loop_idx++) local_buffer[loop_idx] = 0;
    for (loop_idx = 0; loop_idx < 14; loop_idx++) out_buffer[loop_idx] = 0;
  }
  else {
    // If values differ, copy the data from the "smaller" value's stack region to the output
    source_ptr = (val1_double <= val2_double) ? &stack0x00000040 : &stack0x00000008;
    for (loop_idx = 0; loop_idx < 14; loop_idx++) {
      out_buffer[loop_idx] = source_ptr[loop_idx];
    }
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(stack_canary_offset + 0x28)) {
    __stack_chk_fail();
  }
  return out_buffer;
}
