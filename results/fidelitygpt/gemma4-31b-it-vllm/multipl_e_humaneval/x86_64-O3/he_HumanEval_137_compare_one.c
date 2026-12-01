undefined1 (*) [16] FUN_001011c0(undefined1 (*result_ptr) [16])
{
  long stack_canary;
  size_t len;
  char *buf;
  char *curr;
  size_t alloc_size;
  double val1;
  double val2;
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

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1

  if (type1 == 2) {
    val2 = (double)int_val1;
    if (type2 == 2) {
      val1 = (double)int_val2;
      if (val1 < val2) {
        result_ptr[3][0] = extra1_c; //fixed I1
        result_ptr[0][0] = type1; //fixed I1
        result_ptr[0][8] = int_val1; //fixed I1
        result_ptr[1][0] = double_val1; //fixed I1
        result_ptr[1][8] = str_val1; //fixed I1
        result_ptr[2][0] = extra1_a; //fixed I1
        result_ptr[2][8] = extra1_b; //fixed I1
        goto FINALIZE; //fixed I3
      }
    } else if (type2 == 3) {
      val1 = double_val2;
      if (val1 < val2) {
        result_ptr[3][0] = extra1_c; //fixed I1
        result_ptr[0][0] = type1; //fixed I1
        result_ptr[0][8] = int_val1; //fixed I1
        result_ptr[1][0] = double_val1; //fixed I1
        result_ptr[1][8] = str_val1; //fixed I1
        result_ptr[2][0] = extra1_a; //fixed I1
        result_ptr[2][8] = extra1_b; //fixed I1
        goto FINALIZE; //fixed I3
      }
    } else if (type2 == 4 && str_val2 != NULL) { //fixed I2
      len = strlen(str_val2);
      alloc_size = len + 1;
      buf = malloc(alloc_size);
      if (buf != NULL) {
        curr = __memcpy_chk(buf, str_val2, alloc_size, alloc_size);
        if (len != 0) {
          for (curr = buf; curr < buf + len; curr++) { //fixed I3
            if (*curr == ',') *curr = '.';
          }
        }
        val1 = strtod(buf, NULL);
        free(buf);
        if (val1 < val2) {
          result_ptr[3][0] = extra1_c; //fixed I1
          result_ptr[0][0] = type1; //fixed I1
          result_ptr[0][8] = int_val1; //fixed I1
          result_ptr[1][0] = double_val1; //fixed I1
          result_ptr[1][8] = str_val1; //fixed I1
          result_ptr[2][0] = extra1_a; //fixed I1
          result_ptr[2][8] = extra1_b; //fixed I1
          goto FINALIZE; //fixed I3
        }
      }
    } else {
      val1 = 0.0;
    }
    
    if (val2 < val1) {
      result_ptr[3][0] = extra2_c; //fixed I1
      result_ptr[0][0] = type2; //fixed I1
      result_ptr[0][8] = int_val2; //fixed I1
      result_ptr[1][0] = double_val2; //fixed I1
      result_ptr[1][8] = str_val2; //fixed I1
      result_ptr[2][0] = extra2_a; //fixed I1
      result_ptr[2][8] = extra2_b; //fixed I1
      goto FINALIZE; //fixed I3
    }
  } else {
    if (type1 == 3) {
      val2 = double_val1;
    } else if (type1 == 4 && str_val1 != NULL) {
      len = strlen(str_val1);
      alloc_size = len + 1;
      buf = malloc(alloc_size);
      if (buf != NULL) {
        curr = __memcpy_chk(buf, str_val1, alloc_size, alloc_size);
        if (len != 0) {
          for (curr = buf; curr < buf + len; curr++) { //fixed I3
            if (*curr == ',') *curr = '.';
          }
        }
        val2 = strtod(buf, NULL);
        free(buf);
      } else {
        val2 = 0.0;
      }
    } else {
      val2 = 0.0;
    }

    if (type2 == 2) {
      val1 = (double)int_val2;
    } else if (type2 == 3) {
      val1 = double_val2;
    } else if (type2 == 4 && str_val2 != NULL) {
      len = strlen(str_val2);
      alloc_size = len + 1;
      buf = malloc(alloc_size);
      if (buf != NULL) {
        curr = __memcpy_chk(buf, str_val2, alloc_size, alloc_size);
        if (len != 0) {
          for (curr = buf; curr < buf + len; curr++) { //fixed I3
            if (*curr == ',') *curr = '.';
          }
        }
        val1 = strtod(buf, NULL);
        free(buf);
      } else {
        val1 = 0.0;
      }
    } else {
      val1 = 0.0;
    }

    if (val1 < val2) {
      result_ptr[3][0] = extra1_c; //fixed I1
      result_ptr[0][0] = type1; //fixed I1
      result_ptr[0][8] = int_val1; //fixed I1
      result_ptr[1][0] = double_val1; //fixed I1
      result_ptr[1][8] = str_val1; //fixed I1
      result_ptr[2][0] = extra1_a; //fixed I1
      result_ptr[2][8] = extra1_b; //fixed I1
      goto FINALIZE; //fixed I3
    } else if (val2 < val1) {
      result_ptr[3][0] = extra2_c; //fixed I1
      result_ptr[0][0] = type2; //fixed I1
      result_ptr[0][8] = int_val2; //fixed I1
      result_ptr[1][0] = double_val2; //fixed I1
      result_ptr[1][8] = str_val2; //fixed I1
      result_ptr[2][0] = extra2_a; //fixed I1
      result_ptr[2][8] = extra2_b; //fixed I1
      goto FINALIZE; //fixed I3
    }
  }

  result_ptr[3][0] = 0; //fixed I1
  result_ptr[0][0] = 0; //fixed I1
  result_ptr[1][0] = 0; //fixed I1
  result_ptr[2][0] = 0; //fixed I1

FINALIZE:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I3
    __stack_chk_fail();
  }
  return result_ptr;
}
