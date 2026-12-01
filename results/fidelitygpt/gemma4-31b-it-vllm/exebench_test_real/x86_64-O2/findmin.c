void find_min_indices(int *data, int *results)
{
  int min_val;
  int i;
  int current_val;
  
  min_val = data[0];
  for (i = 1; i < 4; i++) {
    current_val = data[i];
    if (current_val < min_val) {
      results[0] = 0; 
      results[i] = 1;
      min_val = current_val;
    }
    else if (current_val == min_val) {
      results[i] = 1;
    }
  }
} //fixed
