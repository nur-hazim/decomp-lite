float find_max_difference(float *data)

{
  float max_diff;
  float current_diff;
  
  max_diff = 0.0;
  for (; data[1] != 0.0; data++) {
    current_diff = data[0] - data[1];
    if (current_diff < 0.0) {
      current_diff = -current_diff; //fixed
    }
    if (current_diff > max_diff) {
      max_diff = current_diff; //fixed
    }
  }
  return max_diff;
} //fixed
