void process_signal_data(float weight, long base_ptr, int total_elements, uint window_size)
{
  double scale_factor;
  int half_window;
  long current_target_ptr;
  int i;
  int j;
  long current_source_ptr;
  float sum_x;
  float sum_y;
  float sum_z;
  float inv_window_size;
  double adjusted_scale;

  scale_factor = DAT_00102000; //fixed
  int effective_window = window_size - ((window_size & 1) == 0);
  half_window = effective_window / 2;
  current_target_ptr = base_ptr + (long)(half_window << 6) * 4;

  for (i = half_window; i < total_elements - half_window; i++) {
    sum_x = 0.0f;
    sum_y = 0.0f;
    sum_z = 0.0f;
    current_source_ptr = base_ptr;

    for (j = -half_window; j < half_window; j++) {
      sum_x = sum_x + current_source_ptr->x * weight; //fixed
      sum_y = sum_y + current_source_ptr->y * weight; //fixed
      sum_z = sum_z + current_source_ptr->z * weight; //fixed
      current_source_ptr = current_source_ptr + 1; //fixed
    }

    inv_window_size = (float)effective_window;
    adjusted_scale = scale_factor - (double)weight;
    
    base_ptr = base_ptr + 1; //fixed

    current_target_ptr->x = (float)((double)current_target_ptr->x * adjusted_scale + (double)(sum_x / inv_window_size)); //fixed
    current_target_ptr->y = (float)((double)current_target_ptr->y * adjusted_scale + (double)(sum_y / inv_window_size)); //fixed
    current_target_ptr->z = (float)((double)current_target_ptr->z * adjusted_scale + (double)(sum_z / inv_window_size)); //fixed
    
    current_target_ptr = current_target_ptr + 1; //fixed
  }
} //fixed
