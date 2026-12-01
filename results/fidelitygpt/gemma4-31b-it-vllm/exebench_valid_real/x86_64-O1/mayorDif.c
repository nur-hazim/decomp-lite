void process_values(float *data)
{
  float current_val;
  float threshold;
  float prev_val;
  
  threshold = data->threshold; //fixed
  if (threshold != 0.0f) {
    prev_val = 0.0f;
    do {
      current_val = *data - threshold;
      if (current_val < 0.0f) {
        current_val = -current_val; //fixed
      }
      if (current_val <= prev_val) {
        current_val = prev_val;
      }
      threshold = data->next_threshold; //fixed
      data++;
      prev_val = current_val;
    } while (threshold != 0.0f);
  }
} //fixed
