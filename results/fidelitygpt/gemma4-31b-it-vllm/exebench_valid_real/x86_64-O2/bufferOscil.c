int get_value_from_table(float base_value, float *offset, long table_ptr, int step)
{
  float current_offset;
  float step_f;
  int result;
  
  current_offset = *offset;
  step_f = (float)step;
  if (step_f < current_offset) {
    while (step_f < current_offset) {
      current_offset = current_offset - step_f;
    }
    *offset = current_offset;
  }
  if (current_offset < 0.0) {
    while (current_offset < 0.0) {
      current_offset = current_offset + step_f;
    }
    *offset = current_offset;
  }
  result = ((int *)table_ptr)[(int)current_offset]; //fixed
  *offset = base_value + current_offset;
  return result;
} //fixed
