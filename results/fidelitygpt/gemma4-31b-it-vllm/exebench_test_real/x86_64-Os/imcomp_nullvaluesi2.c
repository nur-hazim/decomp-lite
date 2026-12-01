int replace_short_values(short *data_array, long length, short target_value, short replacement_value, int *return_val)
{
  long i;
  
  for (i = 0; i < length; i++) {
    if (data_array[i] == target_value) { //fixed
      data_array[i] = replacement_value; //fixed
    }
  }
  return *return_val;
}
