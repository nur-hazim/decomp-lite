undefined1 (*) [16] FUN_001011c0(undefined1 (*dest_struct) [16])
{
  long stack_canary;
  size_t len;
  char *tmp_buf;
  char *ptr;
  size_t alloc_size;
  double val1;
  double val2;
  int type1;
  long int_val1;
  double double_val1;
  char *str_val1;
  undefined8 extra1_1;
  undefined8 extra1_2;
  int type2;
  long int_val2;
  double double_val2;
  char *str_val2;
  undefined8 extra2_1;
  undefined8 extra2_2;
  undefined8 extra2_3;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);

  if (type1 == 2) {
    val1 = (double)int_val1;
  } else if (type1 == 3) {
    val1 = double_val1;
  } else if (type1 == 4 && str_val1 != (char *)0x0) {
    len = strlen(str_val1);
    alloc_size = len + 1;
    tmp_buf = malloc(alloc_size);
    if (tmp_buf != (char *)0x0) {
      ptr = (char *)__memcpy_chk(tmp_buf, str_val1, alloc_size, alloc_size);
      if (len != 0) {
        do {
          if (*ptr == ',') {
            *ptr = '.';
          }
          ptr++;
        } while (ptr != tmp_buf + len);
      }
      val1 = strtod(tmp_buf, (char **)0x0);
      free(tmp_buf);
    } else {
      val1 = 0.0;
    }
  } else {
    val1 = 0.0;
  }

  if (type2 == 2) {
    val2 = (double)int_val2;
  } else if (type2 == 3) {
    val2 = double_val2;
  } else if (type2 == 4 && str_val2 != (char *)0x0) {
    len = strlen(str_val2);
    alloc_size = len + 1;
    tmp_buf = malloc(alloc_size);
    if (tmp_buf != (char *)0x0) {
      ptr = (char *)__memcpy_chk(tmp_buf, str_val2, alloc_size, alloc_size);
      if (len != 0) {
        do {
          if (*ptr == ',') {
            *ptr = '.';
          }
          ptr++;
        } while (ptr != tmp_buf + len);
      }
      val2 = strtod(tmp_buf, (char **)0x0);
      free(tmp_buf);
    } else {
      val2 = 0.0;
    }
  } else {
    val2 = 0.0;
  }

  if (val2 < val1) {
    dest_struct->extra_field = extra1_2; //fixed
    dest_struct->type = type1; //fixed
    dest_struct->int_val = int_val1; //fixed
    dest_struct->double_val = double_val1; //fixed
    dest_struct->str_val = str_val1; //fixed
    dest_struct->extra_field1 = extra1_1; //fixed
    dest_struct->extra_field2 = extra1_2; //fixed
  } else if (val1 < val2) {
    dest_struct->extra_field = extra2_3; //fixed
    dest_struct->type = type2; //fixed
    dest_struct->int_val = int_val2; //fixed
    dest_struct->double_val = double_val2; //fixed
    dest_struct->str_val = str_val2; //fixed
    dest_struct->extra_field1 = extra2_1; //fixed
    dest_struct->extra_field2 = extra2_2; //fixed
  } else {
    dest_struct->extra_field = 0; //fixed
    dest_struct->type = 0; //fixed
    dest_struct->double_val = 0; //fixed
    dest_struct->extra_field1 = 0; //fixed
  }

  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    return dest_struct;
  }
  __stack_chk_fail();
}
