void process_data(float scale, long base_ptr, int count, unsigned int size)
{
  int effective_size = size - ((size & 1) == 0);
  int half_size = effective_size / 2;

  if (half_size < count - half_size) {
    float f_half_size = (float)effective_size;
    double offset_val = DAT_00102000 - (double)scale;
    int current_idx = 0;
    
    float vec_offset[4];
    vec_offset[0] = (float)DAT_00102008;
    vec_offset[1] = (float)((uint64_t)DAT_00102008 >> 32);
    vec_offset[2] = (float)DAT_00102008; // Simplified from uVar12/uVar1 logic
    vec_offset[3] = (float)((uint64_t)DAT_00102008 >> 32);

    float *target_ptr = (float *)(base_ptr + 0x6c + (long)(half_size << 6) * 4);
    int loop_idx = half_size;

    do {
      float sum_vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
      float sum_scalar = 0.0f;

      if (half_size != 0) {
        float *src_ptr = (float *)(base_ptr + 0x6c + (long)current_idx * 4);
        for (int i = 0; i < half_size; i++) {
          sum_vec[0] += src_ptr[0] * scale;
          sum_vec[1] += src_ptr[1] * scale;
          sum_scalar += src_ptr[2] * scale;
          src_ptr += 4;
        }
      }

      float div_vec[4];
      div_vec[0] = sum_vec[0] / f_half_size;
      div_vec[1] = sum_vec[1] / f_half_size;
      div_vec[2] = vec_offset[2] / f_half_size;
      div_vec[3] = vec_offset[3] / f_half_size;

      target_ptr[0] = (float)((double)target_ptr[0] * offset_val + (double)div_vec[0]);
      target_ptr[1] = (float)((double)target_ptr[1] * offset_val + (double)div_vec[1]);
      target_ptr[2] = (float)((double)target_ptr[2] * offset_val + (double)(sum_scalar / f_half_size));

      loop_idx++;
      current_idx += 0x40;
      target_ptr += 4;
    } while (count - half_size != loop_idx);
  }
} //fixed
