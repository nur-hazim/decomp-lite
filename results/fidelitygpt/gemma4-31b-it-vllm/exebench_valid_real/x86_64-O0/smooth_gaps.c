void process_signal_smoothing(float weight, long data_ptr, int length, uint window_size)
{
  int actual_window;
  int i;
  int j;
  float sum_x;
  float sum_y;
  float sum_z;

  actual_window = window_size;
  if ((window_size & 1) == 0) {
    actual_window = window_size - 1;
  }

  for (i = actual_window / 2; i < length - actual_window / 2; i++) {
    sum_x = 0.0f;
    sum_y = 0.0f;
    sum_z = 0.0f;

    for (j = -(actual_window / 2); j < actual_window / 2; j++) {
      sum_x += data_ptr[((j + i) * 64 + 27)].x * weight; //fixed
      sum_y += data_ptr[((j + i) * 64 + 28)].y * weight; //fixed
      sum_z += data_ptr[((j + i) * 64 + 29)].z * weight; //fixed
    }

    data_ptr[(i * 64 + 27)].x = (float)((double)(sum_x / (float)actual_window) + 
                                (double)data_ptr[(i * 64 + 27)].x * (1.0 - (double)weight)); //fixed
    data_ptr[(i * 64 + 28)].y = (float)((double)(sum_y / (float)actual_window) + 
                                (double)data_ptr[(i * 64 + 28)].y * (1.0 - (double)weight)); //fixed
    data_ptr[(i * 64 + 29)].z = (float)((double)(sum_z / (float)actual_window) + 
                                (double)data_ptr[(i * 64 + 29)].z * (1.0 - (double)weight)); //fixed
  }
} //fixed
