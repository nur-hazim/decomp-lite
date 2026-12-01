void apply_fwht_and_rotate(float *data_buffer, long config_ptr)
{
  float *current_ptr;
  float temp_val1, temp_val2, temp_val3, temp_val4;
  float weighted_sum1, weighted_sum2, weighted_sum3, weighted_sum4;
  float weighted_diff1, weighted_diff2, weighted_diff3, weighted_diff4;

  current_ptr = data_buffer;
  /* Perform a Fast Walsh-Hadamard Transform (FWHT) on the first 32 floats */
  do {
    temp_val1 = *current_ptr;
    temp_val3 = current_ptr[1];
    temp_val4 = current_ptr[2];
    temp_val2 = current_ptr[3];
    *current_ptr = temp_val2 + temp_val4 + temp_val3 + temp_val1;
    current_ptr[1] = (temp_val4 - temp_val2) + (temp_val1 - temp_val3);
    current_ptr[2] = (temp_val3 + temp_val1) - (temp_val2 + temp_val4);
    current_ptr[3] = (temp_val1 - temp_val3) - (temp_val4 - temp_val2);
    current_ptr += 4;
  } while (current_ptr != data_buffer + 0x20);

  /* Cache specific values from the transformed array */
  temp_val1 = data_buffer[4];
  temp_val3 = data_buffer[6];
  temp_val4 = data_buffer[0x10];
  temp_val2 = data_buffer[0x11];
  float cached_val16 = data_buffer[0x12];
  float cached_val17 = data_buffer[0x13];
  float cached_val24 = data_buffer[0x18];
  float cached_val25 = data_buffer[0x19];
  float cached_val26 = data_buffer[0x1a];
  float cached_val27 = data_buffer[0x1b];
  float cached_val12 = data_buffer[0xc];
  float cached_val14 = data_buffer[0xe];

  /* Calculate weighted sums/differences using a constant factor (DAT_00102000) */
  weighted_sum1 = (data_buffer[7] + data_buffer[5]) * WEIGHT_FACTOR;
  weighted_sum2 = (data_buffer[0xf] + data_buffer[0xd]) * WEIGHT_FACTOR;
  weighted_sum3 = (data_buffer[0x17] + data_buffer[0x15]) * WEIGHT_FACTOR;
  weighted_sum4 = (data_buffer[0x1f] + data_buffer[0x1d]) * WEIGHT_FACTOR;
  weighted_diff1 = (data_buffer[5] - data_buffer[7]) * WEIGHT_FACTOR;
  weighted_diff2 = (data_buffer[0xd] - data_buffer[0xf]) * WEIGHT_FACTOR;
  weighted_diff3 = (data_buffer[0x15] - data_buffer[0x17]) * WEIGHT_FACTOR;
  weighted_diff4 = (data_buffer[0x1d] - data_buffer[0x1f]) * WEIGHT_FACTOR;

  /* Reorganize and shift values between indices 0-7 */
  data_buffer[4] = *data_buffer - temp_val1;
  data_buffer[5] = data_buffer[1] - weighted_sum1;
  data_buffer[6] = data_buffer[2] - temp_val3;
  data_buffer[7] = data_buffer[3] - weighted_diff1;
  *data_buffer += temp_val1;
  data_buffer[1] += weighted_sum1;
  data_buffer[2] += temp_val3;
  data_buffer[3] += weighted_diff1;

  /* Reorganize and shift values between indices 8-15 */
  data_buffer[0xc] = data_buffer[8] - cached_val12;
  data_buffer[0xd] = data_buffer[9] - weighted_sum2;
  data_buffer[0xe] = data_buffer[10] - cached_val14;
  data_buffer[0xf] = data_buffer[0xb] - weighted_diff2;
  data_buffer[8] += cached_val12;
  data_buffer[9] += weighted_sum2;
  data_buffer[10] += cached_val14;
  data_buffer[0xb] += weighted_diff2;

  /* Reorganize and shift values between indices 16-23 */
  data_buffer[0x10] = data_buffer[0x14] + temp_val4;
  data_buffer[0x11] = weighted_sum3 + temp_val2;
  data_buffer[0x12] = data_buffer[0x16] + cached_val16;
  data_buffer[0x13] = weighted_diff3 + cached_val17;
  data_buffer[0x14] = temp_val4 - data_buffer[0x14];
  data_buffer[0x15] = temp_val2 - weighted_sum3;
  data_buffer[0x16] = cached_val16 - data_buffer[0x16];
  data_buffer[0x17] = cached_val17 - weighted_diff3;

  /* Reorganize and shift values between indices 24-31 */
  data_buffer[0x18] = data_buffer[0x1c] + cached_val24;
  data_buffer[0x19] = weighted_sum4 + cached_val25;
  data_buffer[0x1a] = data_buffer[0x1e] + cached_val26;
  data_buffer[0x1b] = weighted_diff4 + cached_val27;
  data_buffer[0x1c] = cached_val24 - data_buffer[0x1c];
  data_buffer[0x1d] = cached_val25 - weighted_sum4;
  data_buffer[0x1e] = cached_val26 - data_buffer[0x1e];
  data_buffer[0x1f] = cached_val27 - weighted_diff4;

  current_ptr = data_buffer;
  /* Complex rotation/mixing loop using external parameters from param_2 */
  for (int i = 0; i < 2; i++) {
    temp_val1 = current_ptr[8];
    temp_val3 = current_ptr[0xc];
    current_ptr[8] = *current_ptr - temp_val1;
    *current_ptr += temp_val1;
    current_ptr[0xc] = current_ptr[4] - temp_val3;
    current_ptr[4] += temp_val3;

    float *inner_ptr = current_ptr;
    float *ext_coeff_ptr = (float *)(config_ptr + 0x28);
    for (int j = 0; j < 4; j++) {
      temp_val1 = inner_ptr[7];
      /* Apply 2D rotation (Givens-like) using pExt coefficients */
      temp_val4 = inner_ptr[9] * *ext_coeff_ptr + inner_ptr[0xf] * ext_coeff_ptr[-8];
      temp_val3 = inner_ptr[9] * ext_coeff_ptr[-8] - inner_ptr[0xf] * *ext_coeff_ptr;
      inner_ptr[9] = inner_ptr[1] - temp_val4;
      inner_ptr[1] += temp_val4;
      inner_ptr[0xf] = temp_val1 - temp_val3;
      inner_ptr[7] = temp_val1 + temp_val3;
      inner_ptr--;
      ext_coeff_ptr += 2;
    }
    current_ptr += 0x10;
  }

  /* Final cross-mixing of the primary components */
  temp_val1 = data_buffer[0x10];
  temp_val3 = data_buffer[0x18];
  data_buffer[0x10] = *data_buffer - temp_val1;
  *data_buffer += temp_val1;
  data_buffer[0x18] = data_buffer[8] - temp_val3;
  data_buffer[8] += temp_val3;

  /* Final rotation pass over the remaining array elements */
  float *left_ptr = data_buffer + 0xf;
  float *right_ptr = data_buffer + 0x11;
  float *rot_coeff_ptr = (float *)(config_ptr + 0x24);
  while (left_ptr != data_buffer + 8) {
    temp_val1 = *left_ptr;
    temp_val4 = *right_ptr * *rot_coeff_ptr + left_ptr[0x10] * rot_coeff_ptr[-8];
    temp_val3 = *right_ptr * rot_coeff_ptr[-8] - left_ptr[0x10] * *rot_coeff_ptr;
    *right_ptr = right_ptr[-0x10] - temp_val4;
    right_ptr[-0x10] += temp_val4;
    left_ptr[0x10] = temp_val1 - temp_val3;
    *left_ptr = temp_val1 + temp_val3;
    left_ptr--;
    right_ptr++;
    rot_coeff_ptr++;
  }
}
