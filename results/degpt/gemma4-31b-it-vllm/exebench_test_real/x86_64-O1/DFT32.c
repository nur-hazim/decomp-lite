void fft_process(float *data_buffer, long config_ptr)
{
  float *ptr_stage2;
  float *ptr_stage1;
  float temp_a, temp_b, sum_val, diff_val;

  // First Pass: Butterfly-style summation/difference operations on 4-element blocks
  ptr_stage1 = data_buffer;
  do {
    sum_val = *ptr_stage1 + ptr_stage1[1];
    temp_a = *ptr_stage1 - ptr_stage1[1];
    diff_val = ptr_stage1[2] + ptr_stage1[3];
    temp_b = ptr_stage1[2] - ptr_stage1[3];
    *ptr_stage1 = sum_val + diff_val;
    ptr_stage1[2] = sum_val - diff_val;
    ptr_stage1[1] = temp_a + temp_b;
    ptr_stage1[3] = temp_a - temp_b;
    ptr_stage1 += 4;
  } while (ptr_stage1 != data_buffer + 0x20);

  // Second Pass: Weighted combinations using a global constant (DAT_00102000)
  temp_a = WEIGHT_CONST;
  ptr_stage2 = data_buffer;
  do {
    temp_b = *ptr_stage2;
    *ptr_stage2 = temp_b + ptr_stage2[4];
    ptr_stage2[4] = temp_b - ptr_stage2[4];
    temp_b = ptr_stage2[2];
    ptr_stage2[2] = temp_b + ptr_stage2[6];
    ptr_stage2[6] = temp_b - ptr_stage2[6];
    temp_b = ptr_stage2[1];
    diff_val = (ptr_stage2[5] + ptr_stage2[7]) * temp_a;
    sum_val = (ptr_stage2[5] - ptr_stage2[7]) * temp_a;
    ptr_stage2[1] = temp_b + diff_val;
    ptr_stage2[5] = temp_b - diff_val;
    temp_b = ptr_stage2[3];
    ptr_stage2[3] = sum_val + temp_b;
    ptr_stage2[7] = temp_b - sum_val;
    ptr_stage2 += 8;
  } while (ptr_stage2 != data_buffer + 0x20);

  // Third Pass: Block-based processing with external data from param_2
  ptr_stage1 = data_buffer;
  for (int i = 0; i < 0x20; i += 0x10) {
    temp_a = *ptr_stage1;
    *ptr_stage1 = temp_a + ptr_stage1[8];
    ptr_stage1[8] = temp_a - ptr_stage1[8];
    temp_a = ptr_stage1[4];
    ptr_stage1[4] = temp_a + ptr_stage1[0xc];
    ptr_stage1[0xc] = temp_a - ptr_stage1[0xc];

    float *ptr_inner_a = ptr_stage1;
    float *ptr_inner_b = ptr_stage1;
    float *coeff_ptr = (float *)(config_ptr + 0x28);
    do {
      temp_a = ptr_inner_a[1];
      temp_b = ptr_inner_b[7];
      // Complex-like multiplication/rotation using param_2 data
      diff_val = ptr_inner_a[9] * *coeff_ptr + ptr_inner_b[0xf] * coeff_ptr[-8];
      sum_val = ptr_inner_a[9] * coeff_ptr[-8] - ptr_inner_b[0xf] * *coeff_ptr;
      ptr_inner_a[1] = temp_a + diff_val;
      ptr_inner_a[9] = temp_a - diff_val;
      ptr_inner_b[7] = temp_b + sum_val;
      ptr_inner_b[0xf] = temp_b - sum_val;
      ptr_inner_a++;
      ptr_inner_b--;
      coeff_ptr += 2;
    } while (coeff_ptr != (float *)(config_ptr + 0x40));
    ptr_stage1 += 0x10;
  }

  // Final Pass: Tail-end butterfly operations and final rotation
  temp_a = *data_buffer;
  *data_buffer = temp_a + data_buffer[0x10];
  data_buffer[0x10] = temp_a - data_buffer[0x10];
  temp_a = data_buffer[8];
  data_buffer[8] = temp_a + data_buffer[0x18];
  data_buffer[0x18] = temp_a - data_buffer[0x18];

  ptr_stage1 = data_buffer + 0xf;
  float *final_coeff_ptr = (float *)(config_ptr + 0x24);
  ptr_stage2 = data_buffer + 0x11;
  do {
    temp_a = ptr_stage2[-0x10];
    temp_b = *ptr_stage1;
    // Final mixing stage using param_2 coefficients
    diff_val = *ptr_stage2 * *final_coeff_ptr + ptr_stage1[0x10] * final_coeff_ptr[-8];
    sum_val = *ptr_stage2 * final_coeff_ptr[-8] - ptr_stage1[0x10] * *final_coeff_ptr;
    ptr_stage2[-0x10] = temp_a + diff_val;
    *ptr_stage2 = temp_a - diff_val;
    *ptr_stage1 = temp_b + sum_val;
    ptr_stage1[0x10] = temp_b - sum_val;
    ptr_stage1--;
    final_coeff_ptr++;
    ptr_stage2++;
  } while (ptr_stage1 != data_buffer + 8);
}
