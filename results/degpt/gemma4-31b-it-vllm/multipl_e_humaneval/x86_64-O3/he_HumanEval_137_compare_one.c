undefined1 (*) [16] compare_and_copy_largest(undefined1 (*out_result) [16])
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
  undefined8 extra1_a;
  undefined8 extra1_b;
  undefined8 extra1_c;
  int type2;
  long int_val2;
  double double_val2;
  char *str_val2;
  undefined8 extra2_a;
  undefined8 extra2_b;
  undefined8 extra2_c;

  // Store stack canary for buffer overflow protection
  stack_canary = *(long *)(fs_base + 0x28);

  // --- Process first value (dVar7) based on type indicator ---
  if (type1 == 2) {
    // Type 2: Treat as integer
    val1_double = (double)int_val1;
  } else if (type1 == 3) {
    // Type 3: Treat as double
    val1_double = double_val1;
  } else if (type1 == 4 && str_val1 != (char *)0x0) {
    // Type 4: Treat as string, convert to double
    str_len = strlen(str_val1);
    buf_size = str_len + 1;
    temp_buf = malloc(buf_size);
    if (temp_buf != (char *)0x0) {
      normalized_buf = (char *)__memcpy_chk(temp_buf, str_val1, buf_size, buf_size);
      // Normalize string: replace commas with dots for strtod compatibility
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

  // --- Process second value (dVar6) based on type indicator ---
  if (type2 == 2) {
    // Type 2: Treat as integer
    val2_double = (double)int_val2;
  } else if (type2 == 3) {
    // Type 3: Treat as double
    val2_double = double_val2;
  } else if (type2 == 4 && str_val2 != (char *)0x0) {
    // Type 4: Treat as string, convert to double
    str_len = strlen(str_val2);
    buf_size = str_len + 1;
    temp_buf = malloc(buf_size);
    if (temp_buf != (char *)0x0) {
      normalized_buf = (char *)__memcpy_chk(temp_buf, str_val2, buf_size, buf_size);
      // Normalize string: replace commas with dots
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

  // --- Compare processed values and populate output parameter ---
  if (val2_double < val1_double) {
    // First value is larger: copy first set of data to param_1
    *(undefined8 *)out_result[3] = extra1_c;
    *(undefined8 *)*out_result = _iStack0000000000000008;
    *(long *)(*out_result + 8) = int_val1;
    *(double *)out_result[1] = double_val1;
    *(char **)(out_result[1] + 8) = str_val1;
    *(undefined8 *)out_result[2] = extra1_a;
    *(undefined8 *)(out_result[2] + 8) = extra1_b;
  } else if (val1_double < val2_double) {
    // Second value is larger: copy second set of data to param_1
    *(undefined8 *)out_result[3] = extra2_c;
    *(undefined8 *)*out_result = _iStack0000000000000040;
    *(long *)(*out_result + 8) = int_val2;
    *(double *)out_result[1] = double_val2;
    *(char **)(out_result[1] + 8) = str_val2;
    *(undefined8 *)out_result[2] = extra2_a;
    *(undefined8 *)(out_result[2] + 8) = extra2_b;
  } else {
    // Values are equal: clear output parameter
    *(undefined8 *)out_result[3] = 0;
    *out_result = (undefined1 [16])0x0;
    out_result[1] = (undefined1 [16])0x0;
    out_result[2] = (undefined1 [16])0x0;
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(fs_base + 0x28)) {
    __stack_chk_fail();
  }
  return out_result;
}
