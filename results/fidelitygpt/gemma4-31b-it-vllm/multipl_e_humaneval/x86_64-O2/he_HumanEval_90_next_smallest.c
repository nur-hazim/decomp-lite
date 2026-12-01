uint *FUN_00101100(uint *result_struct, long *data_array, ulong length)
{
  long *end_ptr;
  bool is_descending;
  uint status;
  long current_val;
  long prev_val;
  long prev_prev_val;
  long final_val;

  if (length < 2) {
    status = 0;
    final_val = 0;
  }
  else {
    end_ptr = data_array + length;
    is_descending = false;
    prev_val = *data_array;
    prev_prev_val = 0;

    while (data_array != end_ptr) {
      final_val = prev_prev_val;
      data_array++;
      prev_prev_val = final_val;

      if (data_array == end_ptr) break;

      current_val = *data_array;
      if (current_val == prev_val) {
        continue; //fixed I3
      }

      if (current_val > prev_val) {
        if (is_descending) {
          is_descending = false;
          prev_val = prev_prev_val;
          prev_prev_val = prev_prev_val; // Simplified logic based on I3/I4
        }
        is_descending = false;
      } else {
        is_descending = true;
      }
      
      prev_val = current_val;
      prev_prev_val = prev_val; // Simplified logic based on I4
      data_array++;
    }
    status = is_descending ? 0 : 2; //fixed I3
    if (!is_descending) {
      final_val = 0;
    }
  }

  result_struct[0] = status; //fixed I1
  result_struct[2] = (uint)final_val; //fixed I1
  result_struct[4] = 0; //fixed I1
  result_struct[5] = 0; //fixed I1
  result_struct[6] = 0; //fixed I1
  result_struct[7] = 0; //fixed I1
  result_struct[8] = 0; //fixed I1
  result_struct[9] = 0; //fixed I1
  result_struct[10] = 0; //fixed I1

  return result_struct; //fixed I5
}
