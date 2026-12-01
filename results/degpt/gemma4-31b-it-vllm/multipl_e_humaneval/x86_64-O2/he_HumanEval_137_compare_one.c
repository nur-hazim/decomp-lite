undefined1 (*) [16] compare_and_select_max(undefined1 (*result_out) [16])
{
  long stack_canary;
  size_t str_len;
  char *temp_buf;
  char *normalized_buf;
  size_t buf_size;
  long fs_base;
  double val2_double;
  double val1_double;
  int type1;
  long int_val1;
  double double_val1;
  char *str_val1;
  undefined8 extra_data1_a;
  undefined8 extra_data1_b;
  undefined8 meta_data1;
  int type2;
  long int_val2;
  double double_val2;
  char *str_val2;
  undefined8 extra_data2_a;
  undefined8 extra_data2_b;
  undefined8 meta_data2;

  // Store stack canary for buffer overflow protection
  stack_canary = *(long *)(fs_base + 0x28);

  // Parse first value (dVar7) based on type indicator iStack0000000000000008
  if (type1 == 2) {
    val1_double = (double)int_val1; // Type 2: Integer to double
  } else if (type1 == 3) {
    val1_double = double_val1;         // Type 3: Direct double
  } else if (type1 == 4 && str_val1 != (char *)0x0) {
    // Type 4: String to double conversion
    str_len = strlen(str_val1);
    buf_size = str_len + 1;
    temp_buf = malloc(buf_size);
    if (temp_buf != (char *)0x0) {
      normalized_buf = (char *)__memcpy_chk(temp_buf, str_val1, buf_size, buf_size);
      // Normalize locale: replace comma with dot for strtod
      for (size_t i = 0; i < str_len; ++i) {
        if (normalized_buf[i] == ',') normalized_buf[i] = '.';
      }
      val1_double = strtod(temp_buf, (char **)0x0);
      free(temp_buf);
    } else {
      val1_double = 0.0;
    }
  } else {
    val1_double = 0.0;
  }

  // Parse second value (dVar6) based on type indicator iStack0000000000000040
  if (type2 == 2) {
    val2_double = (double)int_val2; // Type 2: Integer to double
  } else if (type2 == 3) {
    val2_double = double_val2;         // Type 3: Direct double
  } else if (type2 == 4 && str_val2 != (char *)0x0) {
    // Type 4: String to double conversion
    str_len = strlen(str_val2);
    buf_size = str_len + 1;
    temp_buf = malloc(buf_size);
    if (temp_buf != (char *)0x0) {
      normalized_buf = (char *)__memcpy_chk(temp_buf, str_val2, buf_size, buf_size);
      // Normalize locale: replace comma with dot for strtod
      for (size_t i = 0; i < str_len; ++i) {
        if (normalized_buf[i] == ',') normalized_buf[i] = '.';
      }
      val2_double = strtod(temp_buf, (char **)0x0);
      free(temp_buf);
    } else {
      val2_double = 0.0;
    }
  } else {
    val2_double = 0.0;
  }

  // Compare the two parsed values and populate the output structure (param_1)
  if (val2_double < val1_double) {
    // First value is greater: copy first set of data to output
    *(undefined8 *)result_out[3] = meta_data1;
    *(undefined8 *)*result_out = _iStack0000000000000008;
    *(long *)(*result_out + 8) = int_val1;
    *(double *)result_out[1] = double_val1;
    *(char **)(result_out[1] + 8) = str_val1;
    *(undefined8 *)result_out[2] = extra_data1_a;
    *(undefined8 *)(result_out[2] + 8) = extra_data1_b;
  } else if (val1_double < val2_double) {
    // Second value is greater: copy second set of data to output
    *(undefined8 *)result_out[3] = meta_data2;
    *(undefined8 *)*result_out = _iStack0000000000000040;
    *(long *)(*result_out + 8) = int_val2;
    *(double *)result_out[1] = double_val2;
    *(char **)(result_out[1] + 8) = str_val2;
    *(undefined8 *)result_out[2] = extra_data2_a;
    *(undefined8 *)(result_out[2] + 8) = extra_data2_b;
  } else {
    // Values are equal: clear output structure
    *(undefined8 *)result_out[3] = 0;
    *result_out = (undefined1 [16])0x0;
    result_out[1] = (undefined1 [16])0x0;
    result_out[2] = (undefined1 [16])0x0;
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(fs_base + 0x28)) {
    __stack_chk_fail();
  }
  return result_out;
}
