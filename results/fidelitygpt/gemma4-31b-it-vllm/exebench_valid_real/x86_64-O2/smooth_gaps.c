void process_data(float scale, long base_ptr, int count, unsigned int size)
{
  int effective_size = size - ((size & 1) == 0);
  int half_size = effective_size / 2;

  if (half_size < count - half_size) {
    float f_half_size = (float)effective_size;
    double offset_val = DAT_00102000 - (double)scale;
    int current_idx = 0;
    
    float* target_ptr = (float *)(base_ptr + 0x6c + (long)(half_size << 6) * 4);
    int loop_idx = half_size;

    do {
      float sum_vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
      float sum_scalar = 0.0f;

      if (half_size != 0) {
        float* source_ptr = (float *)(base_ptr + 0x6c + (long)current_idx * 4);
        float acc_vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        
        do {
          acc_vec[0] += source_ptr[0] * scale;
          acc_vec[1] += source_ptr[1] * scale;
          acc_vec[2] += 0.0f;
          acc_vec[3] += 0.0f;
          sum_scalar += source_ptr[2] * scale;
          source_ptr += 4;
          sum_vec[0] = acc_vec[0];
          sum_vec[1] = acc_vec[1];
          sum_vec[2] = acc_vec[2];
          sum_vec[3] = acc_vec[3];
        } while (source_ptr != (float *)(base_ptr + 0x6c + (long)(half_size * 2) * 4)); //fixed I3
      }

      float divisor_vec[4] = {f_half_size, f_half_size, (float)DAT_00102008, (float)(DAT_00102008 >> 32)}; //fixed I1, I2
      
      float result_vec[4];
      divps(result_vec, sum_vec, divisor_vec); //fixed I6

      loop_idx++;
      current_idx += 64;

      target_ptr[0] = (float)((double)target_ptr[0] * offset_val + (double)result_vec[0]); //fixed I1
      target_ptr[1] = (float)((double)target_ptr[1] * offset_val + (double)result_vec[1]); //fixed I1
      target_ptr[2] = (float)((double)target_ptr[2] * offset_val + (double)(sum_scalar / f_half_size)); //fixed I1
      
      target_ptr += 4;
    } while (count - half_size != loop_idx); //fixed I3
  }
} //fixed I5
