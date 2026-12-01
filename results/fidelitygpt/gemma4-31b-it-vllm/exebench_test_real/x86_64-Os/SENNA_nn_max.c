void find_max_value(float *max_val, int *max_index, float *data_array, int length) //fixed
{
  float current_max;
  unsigned int i;
  unsigned int index;
  float val;

  index = 0xffffffff; //fixed
  current_max = DAT_00102000; //fixed
  for (i = 0; i < length; i++) {
    val = data_array[i]; //fixed
    if (val > current_max) {
      index = i; //fixed
      current_max = val;
    }
  }
  if (max_val != NULL) {
    *max_val = current_max;
  }
  if (max_index != NULL) { //fixed
    *max_index = (int)index;
  }
} //fixed
