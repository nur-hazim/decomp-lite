void calculate_max_difference(float *data)
{
  float current_val;
  float prev_val;
  float *ptr;
  float diff;
  float temp_val;
  float max_diff;
  
  if (data[1] == 0.0) {
    return;
  }
  ptr = data + 2;
  current_val = data[1];
  prev_val = *data;
  max_diff = 0.0;
  do {
    temp_val = current_val;
    diff = prev_val - temp_val;
    if (diff < 0.0) {
      diff = -diff; //fixed
    }
    current_val = *ptr;
    if (diff <= max_diff) {
      diff = max_diff;
    }
    ptr = ptr + 1;
    prev_val = temp_val;
    max_diff = diff;
  } while (current_val != 0.0);
} //fixed
