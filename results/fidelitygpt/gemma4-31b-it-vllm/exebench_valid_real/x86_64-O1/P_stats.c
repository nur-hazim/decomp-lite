void analyze_array(float *input_array, int *count_positive, int *max_streak, int *last_streak, float *max_val, int *max_val_idx, long unused_param, int *binary_mask) //fixed
{
  float current_val;
  int i;
  int current_streak;
  
  *count_positive = 0;
  *max_val_idx = 0;
  *max_val = 0.0f;
  *max_streak = 0;
  *last_streak = 0;

  for (i = 0; i < 24; i++) { //fixed
    current_val = input_array[i]; //fixed
    if (current_val > 0.0f) { //fixed
      *count_positive = *count_positive + 1;
      if (current_val > *max_val) { //fixed
        *max_val = current_val;
        *max_val_idx = i;
      }
    }
  }

  current_streak = 0;
  for (i = 0; i < 24; i++) { //fixed
    if (input_array[i] <= 0.0f) { //fixed
      if (current_streak > *max_streak) { //fixed
        *max_streak = current_streak;
        *last_streak = i - current_streak;
        current_streak = 0;
      }
      binary_mask[i] = 0; //fixed
    }
    else {
      current_streak = current_streak + 1;
      binary_mask[i] = 1; //fixed
    }
  }

  if (current_streak > *max_streak) { //fixed
    *max_streak = current_streak;
    *last_streak = 24 - current_streak;
  }
} //fixed
