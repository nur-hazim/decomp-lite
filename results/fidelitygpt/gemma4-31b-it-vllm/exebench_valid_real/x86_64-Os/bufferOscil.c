float get_value_from_table(float offset, float *current_pos, float *table, int step_size)
{
  float step = (float)step_size;
  float pos_val;

  while (step < *current_pos) {
    *current_pos = *current_pos - step;
  }
  while ((pos_val = *current_pos) < 0.0) {
    *current_pos = pos_val + step;
  }
  float value = table[(int)pos_val]; //fixed
  *current_pos = pos_val + offset;
  return value;
} //fixed
