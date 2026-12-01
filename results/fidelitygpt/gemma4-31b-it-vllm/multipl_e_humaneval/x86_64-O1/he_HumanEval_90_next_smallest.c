uint *FUN_001010f9(uint *result_struct, long *data_array, ulong length)
{
  long max_val;
  bool found = false;

  if (length < 2) {
    max_val = 0;
    found = false;
  }
  else {
    long *end_ptr = data_array + length;
    long current_val;
    long prev_val = 0;

    do {
      current_val = *data_array;
      if (found && prev_val <= current_val && prev_val < current_val) {
        max_val = current_val;
        found = true;
      }
      prev_val = current_val;
      data_array++;
    } while (data_array != end_ptr);

    if (!found) {
      max_val = 0;
    }
  }

  result_struct[0] = found ? 0 : 2; //fixed
  result_struct[2] = (uint)max_val; //fixed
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

  return result_struct;
} //fixed
