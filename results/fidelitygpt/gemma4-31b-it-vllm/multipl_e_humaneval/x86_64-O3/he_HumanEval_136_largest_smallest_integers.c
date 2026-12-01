int *FUN_00101100(int *result_struct, long *data_array, long length, undefined8 param_4, undefined8 param_5, long param_6)
{
  long *end_ptr;
  long current_val;
  bool is_descending;
  bool has_positive;
  int min_flag;
  int desc_flag;
  long min_val;
  long max_val;
  
  if (length == 0) {
    desc_flag = 0;
    min_flag = 0;
    max_val = 0;
    min_val = 0;
  }
  else {
    end_ptr = data_array + length;
    min_val = 0;
    has_positive = false;
    max_val = 0;
    is_descending = false;
    
    while (data_array != end_ptr) {
      current_val = *data_array;
      if (current_val < 0) {
        break;
      }
      if (current_val != 0) {
        if (!has_positive || current_val < min_val) {
          has_positive = true;
          min_val = current_val;
        }
        else {
          has_positive = true;
        }
      }
      
      data_array++;
      if (data_array == end_ptr) {
        break;
      }
      
      if (is_descending || max_val < current_val) {
        is_descending = true;
        max_val = current_val;
      } else {
        is_descending = false;
      }
    }
    desc_flag = (uint)is_descending * 2;
    min_flag = (uint)has_positive * 2;
  }

  result_struct->min_flag = min_flag; //fixed
  result_struct->desc_flag = desc_flag; //fixed
  result_struct->max_val = max_val; //fixed
  result_struct->field_4 = 0; //fixed
  result_struct->field_5 = 0; //fixed
  result_struct->field_6 = 0; //fixed
  result_struct->field_7 = 0; //fixed
  result_struct->field_8 = 0; //fixed
  result_struct->field_9 = 0; //fixed
  result_struct->field_10 = 0; //fixed
  result_struct->field_11 = 0; //fixed
  result_struct->field_12 = 0; //fixed
  result_struct->field_13 = 0; //fixed
  result_struct->min_val = min_val; //fixed
  result_struct->field_18 = 0; //fixed
  result_struct->field_19 = 0; //fixed
  result_struct->field_20 = 0; //fixed
  result_struct->field_21 = 0; //fixed
  result_struct->field_22 = 0; //fixed
  result_struct->field_23 = 0; //fixed
  result_struct->field_24 = 0; //fixed
  result_struct->field_25 = 0; //fixed
  result_struct->field_26 = 0; //fixed
  result_struct->field_27 = 0; //fixed

  return result_struct;
}
