void process_signal_transform(float *data_buffer, long coeff_buffer)
{
  float *current_ptr;
  float temp_val1, temp_val2, temp_val3, temp_val4;
  long offset;

  current_ptr = data_buffer;
  /* First pass: Process blocks of 4 floats (likely a Fast Walsh-Hadamard Transform or similar butterfly operation) */
  do {
    temp_val1 = *current_ptr - current_ptr[1];
    temp_val3 = *current_ptr + current_ptr[1];
    temp_val2 = current_ptr[2] - current_ptr[3];
    temp_val4 = current_ptr[2] + current_ptr[3];
    current_ptr[2] = temp_val3 - temp_val4;
    *current_ptr = temp_val3 + temp_val4;
    current_ptr[3] = temp_val1 - temp_val2;
    current_ptr[1] = temp_val1 + temp_val2;
    current_ptr += 4;
  } while (current_ptr != data_buffer + 0x20);

  /* Second pass: Process blocks of 8 floats using a global scaling factor */
  temp_val1 = global_scale_factor;
  current_ptr = data_buffer;
  do {
    temp_val2 = current_ptr[4];
    temp_val3 = current_ptr[6];
    current_ptr[4] = *current_ptr - temp_val2;
    *current_ptr = *current_ptr + temp_val2;
    current_ptr[6] = current_ptr[2] - temp_val3;
    current_ptr[2] = current_ptr[2] + temp_val3;
    temp_val3 = (current_ptr[5] - current_ptr[7]) * temp_val1;
    temp_val4 = (current_ptr[5] + current_ptr[7]) * temp_val1;
    current_ptr[5] = current_ptr[1] - temp_val4;
    temp_val2 = current_ptr[3];
    current_ptr[1] = current_ptr[1] + temp_val4;
    current_ptr[3] = temp_val3 + temp_val2;
    current_ptr[7] = temp_val2 - temp_val3;
    current_ptr += 8;
  } while (current_ptr != data_buffer + 0x20);

  /* Third pass: Nested loop processing larger strides with external parameter data */
  current_ptr = data_buffer;
  for (int i = 0; i < 2; i++) {
    temp_val1 = current_ptr[8];
    temp_val2 = current_ptr[0xc];
    current_ptr[8] = *current_ptr - temp_val1;
    *current_ptr = *current_ptr + temp_val1;
    current_ptr[0xc] = current_ptr[4] - temp_val2;
    current_ptr[4] = current_ptr[4] + temp_val2;

    offset = 0;
    float *inner_ptr = current_ptr;
    for (int j = 0; j < 3; j++) {
      /* Fetch coefficients from param_2 buffer */
      float coeff_real = *(float *)(coeff_buffer + 8 + offset);
      float coeff_imag = *(float *)(coeff_buffer + 0x28 + offset);
      offset += 8;
      temp_val3 = inner_ptr[7];
      /* Complex-like multiplication/rotation */
      temp_val4 = inner_ptr[9] * coeff_imag + inner_ptr[0xf] * coeff_real;
      temp_val1 = inner_ptr[9] * coeff_real - inner_ptr[0xf] * coeff_imag;
      inner_ptr[9] = inner_ptr[10] - temp_val4; 
      inner_ptr[10] = inner_ptr[10] + temp_val4;
      inner_ptr[0xf] = temp_val3 - temp_val1;
      inner_ptr[7] = temp_val3 + temp_val1;
      inner_ptr++; 
    }
    current_ptr += 0x10;
  }

  /* Final stage: Tail processing for specific indices */
  temp_val1 = data_buffer[0x10];
  temp_val2 = data_buffer[0x18];
  data_buffer[0x10] = *data_buffer - temp_val1;
  *data_buffer = *data_buffer + temp_val1;
  data_buffer[0x18] = data_buffer[8] - temp_val2;
  data_buffer[8] = data_buffer[8] + temp_val2;

  /* Final loop: Weighted combination of param_1 and param_2 data */
  offset = 4;
  current_ptr = data_buffer + 0xf;
  do {
    temp_val1 = *(float *)((long)data_buffer + offset + 0x40);
    temp_val2 = *(float *)(coeff_buffer + 0x20 + offset);
    temp_val3 = *current_ptr;
    float weight_val = *(float *)(coeff_buffer + offset);
    /* Compute weighted sums/differences */
    temp_val4 = temp_val1 * temp_val2 + current_ptr[0x10] * weight_val;
    temp_val1 = temp_val1 * weight_val - current_ptr[0x10] * temp_val2;
    *(float *)((long)data_buffer + offset + 0x40) = *(float *)((long)data_buffer + offset) - temp_val4;
    *(float *)((long)data_buffer + offset) = *(float *)((long)data_buffer + offset) + temp_val4;
    offset += 4;
    current_ptr[0x10] = temp_val3 - temp_val1;
    *current_ptr = temp_val3 + temp_val1;
    current_ptr--;
  } while (offset != 0x20);
}
