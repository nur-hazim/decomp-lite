int *FUN_00101100(int *result_struct, long *data_array, long array_size, undefined8 param_4, undefined8 param_5, long param_6)
{
  long *end_ptr;
  long current_val;
  bool is_descending;
  bool has_positive;
  int min_val_flag;
  int desc_flag;
  long min_val;
  long max_val;

  if (array_size == 0) {
    desc_flag = 0; //fixed
    min_val_flag = 0; //fixed
  }
  else {
    end_ptr = data_array + array_size;
    min_val = 0; //fixed
    has_positive = false; //fixed
    max_val = 0; //fixed
    is_descending = false; //fixed

    while (data_array != end_ptr) {
      current_val = *data_array;
      
      if (current_val < 0) {
        break;
      }

      if (current_val != 0) {
        if (!has_positive || current_val < min_val) { //fixed
          has_positive = true; //fixed
          min_val = current_val; //fixed
        } else {
          has_positive = true; //fixed
        }
      }

      data_array++;
      if (data_array == end_ptr) {
        break; //fixed
      }

      if (is_descending || max_val < current_val) { //fixed
        is_descending = true; //fixed
        max_val = current_val; //fixed
      }
    }
    desc_flag = is_descending * 2; //fixed
    min_val_flag = has_positive * 2; //fixed
  }

  result_struct->min_val_flag = min_val_flag; //fixed
  result_struct->desc_flag = desc_flag; //fixed
  result_struct->max_val = max_val; //fixed
  
  // Initialize remaining structure members to 0
  for (int i = 4; i <= 13; i++) {
    result_struct[i] = 0; //fixed
  }
  
  result_struct->min_val = min_val; //fixed
  
  for (int i = 18; i <= 27; i++) {
    result_struct[i] = 0; //fixed
  }

  return result_struct;
}
