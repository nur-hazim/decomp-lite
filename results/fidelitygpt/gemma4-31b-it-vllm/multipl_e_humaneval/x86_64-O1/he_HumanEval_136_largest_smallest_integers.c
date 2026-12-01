int *find_min_max(int *result_struct, long *data_array, long length)
{
  long *end_ptr;
  long current_val;
  bool has_negative = false;
  bool has_positive = false;
  long min_positive = 0;
  long max_negative = 0;
  int min_pos_flag = 0;
  int max_neg_flag = 0;

  if (length == 0) {
    max_neg_flag = 0;
    min_pos_flag = 0;
  }
  else {
    end_ptr = data_array + length;
    min_positive = 0;
    max_negative = 0;
    has_negative = false;
    has_positive = false;
    do {
      current_val = *data_array;
      if (current_val < 0) {
        if (!has_negative || current_val > max_negative) {
          has_negative = true;
          max_negative = current_val;
        }
        else {
          has_negative = true;
        }
      }
      else if (current_val > 0) {
        if (!has_positive || current_val < min_positive) {
          has_positive = true;
          min_positive = current_val;
        }
        else {
          has_positive = true;
        }
      }
      data_array = data_array + 1;
    } while (data_array != end_ptr);
    max_neg_flag = has_negative * 2;
    min_pos_flag = has_positive * 2;
  }

  result_struct[0] = max_neg_flag; //fixed
  result_struct[2] = (int)max_negative; //fixed
  result_struct[4] = 0; //fixed
  result_struct[5] = 0; //fixed
  result_struct[6] = 0; //fixed
  result_struct[7] = 0; //fixed
  result_struct[8] = 0; //fixed
  result_struct[9] = 0; //fixed
  result_struct[10] = 0; //fixed
  result_struct[11] = 0; //fixed
  result_struct[12] = 0; //fixed
  result_struct[13] = 0; //fixed
  result_struct[14] = min_pos_flag; //fixed
  result_struct[16] = (int)min_positive; //fixed
  result_struct[18] = 0; //fixed
  result_struct[19] = 0; //fixed
  result_struct[20] = 0; //fixed
  result_struct[21] = 0; //fixed
  result_struct[22] = 0; //fixed
  result_struct[23] = 0; //fixed
  result_struct[24] = 0; //fixed
  result_struct[25] = 0; //fixed
  result_struct[26] = 0; //fixed
  result_struct[27] = 0; //fixed

  return result_struct; //fixed
}
