void calculate_bitmask(uint *result, int *input_array)
{
  int *end_ptr;
  uint bitmask;
  uint current_bit;
  
  end_ptr = input_array + 31;
  bitmask = 0;
  current_bit = 1;
  do {
    if (*input_array != 0) {
      bitmask = bitmask | current_bit;
    }
    input_array = input_array + 1;
    current_bit = current_bit * 2;
  } while (input_array != end_ptr);
  *result = bitmask;
} //fixed
