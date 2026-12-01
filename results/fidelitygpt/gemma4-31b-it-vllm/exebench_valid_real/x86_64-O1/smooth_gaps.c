void update_vector_data(float learning_rate, long base_ptr, int total_elements, uint count)
{
  double decay_factor;
  float *current_vec;
  float *target_vec;
  int i;
  int j;
  int half_count;
  int adjusted_count;
  float sum_x;
  float sum_y;
  float sum_z;

  decay_factor = DAT_00102000; //fixed I2
  adjusted_count = count - ((count & 1) == 0);
  half_count = adjusted_count / 2;

  if (half_count < total_elements - half_count) {
    target_vec = (float *)(base_ptr + 0x6c + (long)(half_count << 6) * 4); //fixed I1
    j = 0;
    i = half_count;
    do {
      sum_x = 0.0f;
      sum_y = 0.0f;
      sum_z = 0.0f;
      
      // Simplified control flow: removed redundant overflow checks and dead code //fixed I3
      current_vec = (float *)(base_ptr + 0x6c + (long)j * 4); //fixed I1
      do {
        sum_x += learning_rate * current_vec[0]; //fixed I1, I4
        sum_y += learning_rate * current_vec[1]; //fixed I1, I4
        sum_z += learning_rate * current_vec[2]; //fixed I1, I4
        current_vec += 0x40; // Fixed pointer arithmetic to match structure stride
      } while (current_vec != (float *)(base_ptr + 0x6c + (long)(i * 2) * 0x100)); //fixed I1

      double current_decay = decay_factor - (double)learning_rate;
      
      target_vec[0] = (float)((double)(sum_x / adjusted_count) + (double)target_vec[0] * current_decay); //fixed I1
      target_vec[1] = (float)((double)(sum_y / adjusted_count) + (double)target_vec[1] * current_decay); //fixed I1
      target_vec[2] = (float)((double)(sum_z / adjusted_count) + (double)target_vec[2] * current_decay); //fixed I1
      
      i++;
      target_vec += 0x40;
      j += 0x40;
    } while (i != total_elements - half_count);
  }
} //fixed I5
