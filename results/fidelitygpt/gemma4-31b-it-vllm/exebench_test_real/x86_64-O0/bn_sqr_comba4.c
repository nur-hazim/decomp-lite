void calculate_matrix_results(ulong *out_results, ulong *in_params)
{
  uint low_val, high_val;
  uint temp_u1, temp_u2, temp_u3, temp_u4;
  int temp_i;
  uint prod_low, prod_high;
  ulong square_sum;
  ulong carry_flag;
  ulong accumulator;
  uint sign_bit;
  uint overflow_count;

  // Block 1: Process param_2[0]
  low_val = (uint)(*in_params & 0xffff);
  high_val = (uint)((*in_params >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (ulong)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (uint)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  out_results[0] = (ulong)temp_u1;

  // Block 2: Cross product and accumulation
  low_val = (uint)(in_params[1] & 0xffff);
  high_val = (uint)((in_params[1] >> 0x10) & 0xffff);
  temp_u3 = (uint)(*in_params & 0xffff);
  temp_u4 = (uint)((*in_params >> 0x10) & 0xffff);
  prod_low = temp_u3 * high_val;
  temp_i = (int)high_val * temp_u4;
  temp_u2 = prod_low + temp_u4 * low_val;
  if (temp_u2 < prod_low) {
    temp_i += 0x10000;
  }
  temp_u4 = temp_i + (temp_u2 >> 0x10);
  temp_u1 = temp_u2 * 0x10000 + low_val * temp_u3;
  if (temp_u1 < temp_u2 * 0x10000) {
    temp_u4++;
  }
  sign_bit = (uint)((temp_u4 & 0x80000000) != 0);
  accumulator = (ulong)temp_u4 * 2;
  if ((temp_u1 & 0x80000000) != 0) {
    accumulator++;
  }
  accumulator = (ulong)temp_u1 * 2 + square_sum;
  if (accumulator < (ulong)temp_u1 * 2) {
    accumulator++;
    sign_bit++;
  }
  overflow_count = (uint)accumulator + (uint)((square_sum & 0xffffffff) < square_sum);
  if (overflow_count < (uint)accumulator) {
    sign_bit++;
  }
  out_results[1] = accumulator; //fixed

  // Block 3: Process param_2[1]
  low_val = (uint)(in_params[1] & 0xffff);
  high_val = (uint)((in_params[1] >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (ulong)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (uint)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  accumulator = square_sum;
  temp_u2 = temp_u1 + overflow_count;
  if ((ulong)temp_u2 < (ulong)temp_u1) {
    accumulator = square_sum + 1;
  }
  temp_i = (int)accumulator + sign_bit;
  sign_bit = (uint)(temp_i < (int)accumulator);
  low_val = (uint)(in_params[2] & 0xffff);
  high_val = (uint)((in_params[2] >> 0x10) & 0xffff);
  temp_u3 = (uint)(*in_params & 0xffff);
  temp_u4 = (uint)((*in_params >> 0x10) & 0xffff);
  prod_low = temp_u3 * high_val;
  temp_u2 = (uint)high_val * temp_u4;
  high_val = prod_low + temp_u4 * low_val;
  if (high_val < prod_low) {
    temp_u2 += 0x10000;
  }
  temp_u4 = temp_u2 + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u3;
  if (low_val < high_val * 0x10000) {
    temp_u4++;
  }
  if ((temp_u4 & 0x80000000) != 0) {
    sign_bit++;
  }
  accumulator = (ulong)temp_u4 * 2;
  if ((low_val & 0x80000000) != 0) {
    accumulator++;
  }
  accumulator = (ulong)low_val * 2 + (ulong)temp_i;
  if (accumulator < (ulong)low_val * 2) {
    accumulator++;
    sign_bit++;
  }
  temp_i = (int)accumulator + temp_i;
  if (temp_i < (int)accumulator) {
    sign_bit++;
  }
  out_results[2] = accumulator; //fixed

  // Block 4: Process param_2[2]
  low_val = (uint)(in_params[3] & 0xffff);
  high_val = (uint)((in_params[3] >> 0x10) & 0xffff);
  temp_u3 = (uint)(*in_params & 0xffff);
  temp_u4 = (uint)((*in_params >> 0x10) & 0xffff);
  prod_low = temp_u3 * high_val;
  temp_i = (int)high_val * temp_u4;
  temp_u2 = prod_low + temp_u4 * low_val;
  if (temp_u2 < prod_low) {
    temp_i += 0x10000;
  }
  temp_u4 = temp_i + (temp_u2 >> 0x10);
  temp_u1 = temp_u2 * 0x10000 + low_val * temp_u3;
  if (temp_u1 < temp_u2 * 0x10000) {
    temp_u4++;
  }
  sign_bit = (uint)((temp_u4 & 0x80000000) != 0);
  accumulator = (ulong)temp_u4 * 2;
  if ((temp_u1 & 0x80000000) != 0) {
    accumulator++;
  }
  accumulator = (ulong)temp_u1 * 2 + (ulong)temp_i;
  if (accumulator < (ulong)temp_u1 * 2) {
    accumulator++;
    sign_bit++;
  }
  temp_i = (int)accumulator + (int)sign_bit;
  if (temp_i < (int)accumulator) {
    sign_bit++;
  }
  low_val = (uint)(in_params[2] & 0xffff);
  high_val = (uint)((in_params[2] >> 0x10) & 0xffff);
  temp_u3 = (uint)(in_params[1] & 0xffff);
  temp_u4 = (uint)((in_params[1] >> 0x10) & 0xffff);
  prod_low = temp_u3 * high_val;
  temp_i = (int)high_val * temp_u4;
  high_val = prod_low + temp_u4 * low_val;
  if (high_val < prod_low) {
    temp_i += 0x10000;
  }
  temp_u4 = temp_i + (high_val >> 0x10);
  temp_u1 = high_val * 0x10000 + low_val * temp_u3;
  if (temp_u1 < high_val * 0x10000) {
    temp_u4++;
  }
  if ((temp_u4 & 0x80000000) != 0) {
    sign_bit++;
  }
  accumulator = (ulong)temp_u4 * 2;
  if ((temp_u1 & 0x80000000) != 0) {
    accumulator++;
  }
  accumulator = (ulong)temp_u1 * 2 + (ulong)temp_i;
  if (accumulator < (ulong)temp_u1 * 2) {
    accumulator++;
    sign_bit++;
  }
  temp_i = (int)accumulator + (int)sign_bit;
  if (temp_i < (int)accumulator) {
    sign_bit++;
  }
  out_results[3] = accumulator; //fixed

  // Block 5: Process param_2[3]
  low_val = (uint)(in_params[2] & 0xffff);
  high_val = (uint)((in_params[2] >> 0x10) & 0xffff);
  temp_u3 = (uint)(in_params[1] & 0xffff);
  temp_u4 = (uint)((in_params[1] >> 0x10) & 0xffff);
  prod_low = temp_u3 * high_val;
  temp_i = (int)high_val * temp_u4;
  high_val = prod_low + temp_u4 * low_val;
  if (high_val < prod_low) {
    temp_i += 0x10000;
  }
  temp_u4 = temp_i + (high_val >> 0x10);
  temp_u1 = high_val * 0x10000 + low_val * temp_u3;
  if (temp_u1 < high_val * 0x10000) {
    temp_u4++;
  }
  temp_u2 = (uint)(temp_u4 & 0x80000000) != 0;
  accumulator = (ulong)temp_u4 * 2;
  if ((temp_u1 & 0x80000000) != 0) {
    accumulator++;
  }
  accumulator = (ulong)temp_u1 * 2 + (ulong)temp_i;
  if (accumulator < (ulong)temp_u1 * 2) {
    accumulator++;
    temp_u2++;
  }
  temp_i = (int)accumulator + (int)temp_u2;
  if (temp_i < (int)accumulator) {
    temp_u2++;
  }
  out_results[4] = accumulator; //fixed

  // Block 6: Final calculations
  low_val = (uint)(in_params[3] & 0xffff);
  high_val = (uint)((in_params[3] >> 0x10) & 0xffff);
  temp_u3 = (uint)(in_params[2] & 0xffff);
  temp_u4 = (uint)((in_params[2] >> 0x10) & 0xffff);
  prod_low = temp_u3 * high_val;
  temp_i = (int)high_val * temp_u4;
  temp_u3 = prod_low + temp_u4 * low_val;
  if (temp_u3 < prod_low) {
    temp_i += 0x10000;
  }
  temp_u4 = temp_i + (temp_u3 >> 0x10);
  temp_u2 = temp_u3 * 0x10000 + low_val * temp_u3;
  if (temp_u2 < temp_u3 * 0x10000) {
    temp_u4++;
  }
  sign_bit = (uint)((temp_u4 & 0x80000000) != 0);
  accumulator = (ulong)temp_u4 * 2;
  if ((temp_u2 & 0x80000000) != 0) {
    accumulator++;
  }
  accumulator = (ulong)temp_u2 * 2 + (ulong)temp_i;
  if (accumulator < (ulong)temp_u2 * 2) {
    accumulator++;
    sign_bit++;
  }
  temp_i = (int)accumulator + (int)sign_bit;
  if (temp_i < (int)accumulator) {
    sign_bit++;
  }
  out_results[5] = accumulator; //fixed

  // Block 7: Final result
  low_val = (uint)(in_params[3] & 0xffff);
  high_val = (uint)((in_params[3] >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (ulong)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (uint)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  accumulator = (ulong)temp_u1 + (ulong)temp_i;
  if (accumulator < (ulong)temp_u1) {
    square_sum++;
  }
  out_results[6] = accumulator; //fixed
  out_results[7] = (ulong)((int)accumulator + sign_bit); //fixed
}
