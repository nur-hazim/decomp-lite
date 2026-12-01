void fft_butterfly_transform(float *data_buffer, long twiddle_factors)
{
  int block_idx;
  int offset_idx;
  float temp_val1, temp_val2, temp_val3, temp_val4;

  /* Stage 1: Butterfly operations on 4-element blocks (FFT-style) */
  for (block_idx = 0; block_idx < 0x20; block_idx += 4) {
    temp_val1 = data_buffer[block_idx] + data_buffer[block_idx + 1];
    temp_val2 = data_buffer[block_idx] - data_buffer[block_idx + 1];
    temp_val3 = data_buffer[block_idx + 2] + data_buffer[block_idx + 3];
    temp_val4 = data_buffer[block_idx + 2] - data_buffer[block_idx + 3];
    data_buffer[block_idx] = temp_val1 + temp_val3;
    data_buffer[block_idx + 2] = temp_val1 - temp_val3;
    data_buffer[block_idx + 1] = temp_val2 + temp_val4;
    data_buffer[block_idx + 3] = temp_val2 - temp_val4;
  }

  /* Stage 2: Butterfly operations on 8-element blocks with scaling */
  for (block_idx = 0; block_idx < 0x20; block_idx += 8) {
    temp_val1 = data_buffer[block_idx];
    temp_val2 = data_buffer[block_idx + 4];
    data_buffer[block_idx] = temp_val1 + temp_val2;
    data_buffer[block_idx + 4] = temp_val1 - temp_val2;

    temp_val1 = data_buffer[block_idx + 2];
    data_buffer[block_idx + 2] = temp_val1 + data_buffer[block_idx + 6];
    data_buffer[block_idx + 6] = temp_val1 - data_buffer[block_idx + 6];

    temp_val1 = data_buffer[block_idx + 1];
    /* Apply scaling factor from global data to complex components */
    temp_val2 = scaling_factor * (data_buffer[block_idx + 5] + data_buffer[block_idx + 7]);
    temp_val3 = scaling_factor * (data_buffer[block_idx + 5] - data_buffer[block_idx + 7]);
    data_buffer[block_idx + 1] = temp_val1 + temp_val2;
    data_buffer[block_idx + 5] = temp_val1 - temp_val2;

    temp_val1 = data_buffer[block_idx + 3];
    data_buffer[block_idx + 3] = temp_val1 + temp_val3;
    data_buffer[block_idx + 7] = temp_val1 - temp_val3;
  }

  /* Stage 3: Butterfly operations on 16-element blocks using twiddle factors from param_2 */
  for (block_idx = 0; block_idx < 0x20; block_idx += 0x10) {
    temp_val1 = data_buffer[block_idx];
    temp_val2 = data_buffer[block_idx + 8];
    data_buffer[block_idx] = temp_val1 + temp_val2;
    data_buffer[block_idx + 8] = temp_val1 - temp_val2;

    temp_val1 = data_buffer[block_idx + 4];
    data_buffer[block_idx + 4] = temp_val1 + data_buffer[block_idx + 0xc];
    data_buffer[block_idx + 0xc] = temp_val1 - data_buffer[block_idx + 0xc];

    for (offset_idx = 1; offset_idx < 4; offset_idx++) {
      /* Load twiddle factors (real and imaginary parts) */
      temp_val1 = *(float *)(twiddle_factors + (long)(offset_idx * 2) * 4);
      temp_val2 = *(float *)(twiddle_factors + (long)(offset_idx * 2 + 8) * 4);
      temp_val3 = data_buffer[block_idx + offset_idx];
      
      /* Complex multiplication and addition/subtraction */
      temp_val4 = data_buffer[block_idx - offset_idx + 0x10] * temp_val1 + data_buffer[block_idx + offset_idx + 8] * temp_val2;
      float complex_imag = data_buffer[block_idx + offset_idx + 8] * temp_val1 - data_buffer[block_idx - offset_idx + 0x10] * temp_val2;
      float prev_val = data_buffer[block_idx - offset_idx + 8];

      data_buffer[block_idx + offset_idx] = temp_val3 + temp_val4;
      data_buffer[block_idx + offset_idx + 8] = temp_val3 - temp_val4;
      data_buffer[block_idx - offset_idx + 8] = prev_val + complex_imag;
      data_buffer[block_idx - offset_idx + 0x10] = prev_val - complex_imag;
    }
  }

  /* Final Stage: Global butterfly operations across the 32-element array */
  temp_val1 = data_buffer[0];
  data_buffer[0] = temp_val1 + data_buffer[0x10];
  data_buffer[0x10] = temp_val1 - data_buffer[0x10];

  temp_val1 = data_buffer[8];
  data_buffer[8] = temp_val1 + data_buffer[0x18];
  data_buffer[0x18] = temp_val1 - data_buffer[0x18];

  for (offset_idx = 1; offset_idx < 8; offset_idx++) {
    /* Load final twiddle factors */
    temp_val1 = *(float *)(twiddle_factors + (long)offset_idx * 4);
    temp_val2 = *(float *)(twiddle_factors + (long)(offset_idx + 8) * 4);
    temp_val3 = data_buffer[offset_idx];
    temp_val4 = data_buffer[-offset_idx + 0x10];
    
    /* Complex rotation and butterfly update */
    float rotated_real = data_buffer[-offset_idx + 0x20] * temp_val1 + data_buffer[offset_idx + 0x10] * temp_val2;
    float rotated_imag = data_buffer[offset_idx + 0x10] * temp_val1 - data_buffer[-offset_idx + 0x20] * temp_val2;

    data_buffer[offset_idx] = temp_val3 + rotated_real;
    data_buffer[offset_idx + 0x10] = temp_val3 - rotated_real;
    data_buffer[-offset_idx + 0x10] = temp_val4 + rotated_imag;
    data_buffer[-offset_idx + 0x20] = temp_val4 - rotated_imag;
  }
}
