void calculate_matrix_results(unsigned long *out_results, unsigned long *in_params)
{
  unsigned int low_val, high_val;
  unsigned int prod_low, prod_high;
  unsigned int sum_val, carry_val;
  unsigned int temp_u1, temp_u2, temp_u3, temp_u4;
  int temp_i;
  unsigned long square_sum;
  unsigned long intermediate_res;
  unsigned long carry_accumulator;
  unsigned int sign_flag;

  // Block 0
  low_val = in_params[0] & 0xffff;
  high_val = (unsigned int)((in_params[0] >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (unsigned long)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (unsigned int)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  out_results[0] = (unsigned long)temp_u1;

  // Block 1
  low_val = (unsigned int)in_params[1] & 0xffff;
  high_val = (unsigned int)(in_params[1] >> 0x10) & 0xffff;
  temp_u3 = (unsigned int)in_params[0] & 0xffff;
  temp_u4 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u2 = temp_u3 * high_val;
  temp_i = high_val * temp_u4;
  sum_val = temp_u2 + temp_u4 * low_val;
  if (sum_val < temp_u2) {
    temp_i += 0x10000;
  }
  carry_val = temp_i + (sum_val >> 0x10);
  temp_u1 = sum_val * 0x10000 + low_val * temp_u3;
  if (temp_u1 < sum_val * 0x10000) {
    carry_val++;
  }
  sign_flag = (uint)((carry_val & 0x80000000) != 0);
  carry_accumulator = (unsigned long)carry_val * 2;
  if ((temp_u1 & 0x80000000) != 0) {
    carry_accumulator++;
  }
  intermediate_res = (unsigned long)temp_u1 * 2 + square_sum;
  if (intermediate_res < (unsigned long)temp_u1 * 2) {
    carry_accumulator++;
    if ((carry_accumulator & 0xffffffff) == 0) {
      sign_flag++;
    }
  }
  temp_u1 = (int)carry_accumulator + (unsigned int)((square_sum & 0xffffffff) < square_sum);
  if (temp_u1 < carry_accumulator) {
    sign_flag++;
  }
  out_results[1] = intermediate_res;

  // Block 2
  low_val = in_params[1] & 0xffff;
  high_val = (unsigned int)((in_params[1] >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (unsigned long)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (unsigned int)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  carry_accumulator = square_sum;
  temp_u2 = temp_u1 + temp_u1; // Simplified redundant logic
  if ((unsigned long)temp_u2 < (unsigned long)temp_u1) {
    carry_accumulator = square_sum + 1;
  }
  temp_i = (int)carry_accumulator + sign_flag;
  temp_u3 = (unsigned int)(temp_i < carry_accumulator);
  low_val = (unsigned int)in_params[2] & 0xffff;
  high_val = (unsigned int)(in_params[2] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[0] & 0xffff;
  temp_u8 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u3++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  intermediate_res = (unsigned long)low_val * 2 + temp_u2;
  if (intermediate_res < (unsigned long)low_val * 2) {
    carry_accumulator++;
    if ((carry_accumulator & 0xffffffff) == 0) {
      temp_u3++;
    }
  }
  temp_i = (int)carry_accumulator + temp_i;
  if (temp_i < carry_accumulator) {
    temp_u3++;
  }
  out_results[2] = intermediate_res;

  // Block 3
  low_val = (unsigned int)in_params[3] & 0xffff;
  high_val = (unsigned int)(in_params[3] >> 0x10) & 0xffff;
  temp_u6 = (unsigned int)in_params[0] & 0xffff;
  temp_u7 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u8 = temp_u6 * high_val;
  temp_i = high_val * temp_u7;
  high_val = temp_u8 + temp_u7 * low_val;
  if (high_val < temp_u8) {
    temp_i += 0x10000;
  }
  temp_u7 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u6;
  if (low_val < high_val * 0x10000) {
    temp_u7++;
  }
  temp_u4 = (unsigned int)((temp_u7 & 0x80000000) != 0);
  carry_accumulator = (unsigned long)temp_u7 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u2 = low_val * 2 + temp_i;
  if ((temp_u2 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u4++;
  }
  temp_u3 = (int)carry_accumulator + temp_u3;
  if (temp_u3 < carry_accumulator) {
    temp_u4++;
  }
  low_val = (unsigned int)in_params[2] & 0xffff;
  high_val = (unsigned int)(in_params[2] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[1] & 0xffff;
  temp_u8 = (unsigned int)(in_params[1] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u4++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  intermediate_res = (unsigned long)low_val * 2 + temp_u2;
  if (intermediate_res < (unsigned long)low_val * 2) {
    carry_accumulator++;
    if ((carry_accumulator & 0xffffffff) == 0) {
      temp_u4++;
    }
  }
  temp_u3 = (int)carry_accumulator + temp_u3;
  if (temp_u3 < carry_accumulator) {
    temp_u4++;
  }
  out_results[3] = intermediate_res;

  // Block 4
  low_val = in_params[4] & 0xffff;
  high_val = (unsigned int)((in_params[4] >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (unsigned long)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (unsigned int)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  carry_accumulator = square_sum;
  temp_u3 = temp_u1 + temp_u3;
  if ((unsigned long)temp_u3 < (unsigned long)temp_u1) {
    carry_accumulator = square_sum + 1;
  }
  temp_u4 = (int)carry_accumulator + temp_u4;
  temp_u1 = (unsigned int)(temp_u4 < carry_accumulator);
  low_val = (unsigned int)in_params[3] & 0xffff;
  high_val = (unsigned int)(in_params[3] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[1] & 0xffff;
  temp_u8 = (unsigned int)(in_params[1] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u1++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u3 = low_val * 2 + temp_u3;
  if ((temp_u3 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u1++;
  }
  temp_u4 = (int)carry_accumulator + temp_u4;
  if (temp_u4 < carry_accumulator) {
    temp_u1++;
  }
  low_val = (unsigned int)in_params[4] & 0xffff;
  high_val = (unsigned int)(in_params[4] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[0] & 0xffff;
  temp_u8 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u1++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  intermediate_res = (unsigned long)low_val * 2 + temp_u3;
  if (intermediate_res < (unsigned long)low_val * 2) {
    carry_accumulator++;
    if ((carry_accumulator & 0xffffffff) == 0) {
      temp_u1++;
    }
  }
  temp_u4 = (int)carry_accumulator + temp_u4;
  if (temp_u4 < carry_accumulator) {
    temp_u1++;
  }
  out_results[4] = intermediate_res;

  // Block 5
  low_val = (unsigned int)in_params[5] & 0xffff;
  high_val = (unsigned int)(in_params[5] >> 0x10) & 0xffff;
  temp_u6 = (unsigned int)in_params[0] & 0xffff;
  temp_u7 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u8 = temp_u6 * high_val;
  temp_i = high_val * temp_u7;
  high_val = temp_u8 + temp_u7 * low_val;
  if (high_val < temp_u8) {
    temp_i += 0x10000;
  }
  temp_u7 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u6;
  if (low_val < high_val * 0x10000) {
    temp_u7++;
  }
  temp_u3 = (unsigned int)((temp_u7 & 0x80000000) != 0);
  carry_accumulator = (unsigned long)temp_u7 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u4 = low_val * 2 + temp_u4;
  if ((temp_u4 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u3++;
  }
  temp_u1 = (int)carry_accumulator + temp_u1;
  if (temp_u1 < carry_accumulator) {
    temp_u3++;
  }
  low_val = (unsigned int)in_params[4] & 0xffff;
  high_val = (unsigned int)(in_params[4] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[1] & 0xffff;
  temp_u8 = (unsigned int)(in_params[1] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u3++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u4 = low_val * 2 + temp_u4;
  if ((temp_u4 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u3++;
  }
  temp_u1 = (int)carry_accumulator + temp_u1;
  if (temp_u1 < carry_accumulator) {
    temp_u3++;
  }
  low_val = (unsigned int)in_params[3] & 0xffff;
  high_val = (unsigned int)(in_params[3] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[2] & 0xffff;
  temp_u8 = (unsigned int)(in_params[2] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u3++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  intermediate_res = (unsigned long)low_val * 2 + temp_u4;
  if (intermediate_res < (unsigned long)low_val * 2) {
    carry_accumulator++;
    if ((carry_accumulator & 0xffffffff) == 0) {
      temp_u3++;
    }
  }
  temp_u1 = (int)carry_accumulator + temp_u1;
  if (temp_u1 < carry_accumulator) {
    temp_u3++;
  }
  out_results[5] = intermediate_res;

  // Block 6
  low_val = in_params[3] & 0xffff;
  high_val = (unsigned int)((in_params[3] >> 0x10) & 0xffff);
  prod_low = low_val * high_val;
  temp_i = (int)low_val;
  square_sum = (unsigned long)high_val * high_val + (prod_low >> 0xf);
  temp_u1 = ((prod_low & 0xffff) << 0x11) + (unsigned int)temp_i * temp_i;
  if (temp_u1 < ((prod_low & 0xffff) << 0x11)) {
    square_sum++;
  }
  carry_accumulator = square_sum;
  temp_u2 = temp_u1 + temp_u1;
  if ((unsigned long)temp_u2 < (unsigned long)temp_u1) {
    carry_accumulator = square_sum + 1;
  }
  temp_u3 = (int)carry_accumulator + temp_u3;
  temp_u2 = (unsigned int)(temp_u3 < carry_accumulator);
  low_val = (unsigned int)in_params[4] & 0xffff;
  high_val = (unsigned int)(in_params[4] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[2] & 0xffff;
  temp_u8 = (unsigned int)(in_params[2] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u2++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u1 = low_val * 2 + temp_u1;
  if ((temp_u1 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u2++;
  }
  temp_u3 = (int)carry_accumulator + temp_u3;
  if (temp_u3 < carry_accumulator) {
    temp_u2++;
  }
  low_val = (unsigned int)in_params[5] & 0xffff;
  high_val = (unsigned int)(in_params[5] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[1] & 0xffff;
  temp_u8 = (unsigned int)(in_params[1] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u2++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u1 = low_val * 2 + temp_u1;
  if ((temp_u1 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u2++;
  }
  temp_u3 = (int)carry_accumulator + temp_u3;
  if (temp_u3 < carry_accumulator) {
    temp_u2++;
  }
  low_val = (unsigned int)in_params[6] & 0xffff;
  high_val = (unsigned int)(in_params[6] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[0] & 0xffff;
  temp_u8 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u2++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  intermediate_res = (unsigned long)low_val * 2 + temp_u1;
  if (intermediate_res < (unsigned long)low_val * 2) {
    carry_accumulator++;
    if ((carry_accumulator & 0xffffffff) == 0) {
      temp_u2++;
    }
  }
  temp_u3 = (int)carry_accumulator + temp_u3;
  if (temp_u3 < carry_accumulator) {
    temp_u2++;
  }
  out_results[6] = intermediate_res;

  // Block 7
  low_val = (unsigned int)in_params[7] & 0xffff;
  high_val = (unsigned int)(in_params[7] >> 0x10) & 0xffff;
  temp_u6 = (unsigned int)in_params[0] & 0xffff;
  temp_u7 = (unsigned int)(in_params[0] >> 0x10) & 0xffff;
  temp_u8 = temp_u6 * high_val;
  temp_i = high_val * temp_u7;
  high_val = temp_u8 + temp_u7 * low_val;
  if (high_val < temp_u8) {
    temp_i += 0x10000;
  }
  temp_u7 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u6;
  if (low_val < high_val * 0x10000) {
    temp_u7++;
  }
  temp_u4 = (unsigned int)((temp_u7 & 0x80000000) != 0);
  carry_accumulator = (unsigned long)temp_u7 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u3 = low_val * 2 + temp_u3;
  if ((temp_u3 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u4++;
  }
  temp_u2 = (int)carry_accumulator + temp_u2;
  if (temp_u2 < carry_accumulator) {
    temp_u4++;
  }
  low_val = (unsigned int)in_params[6] & 0xffff;
  high_val = (unsigned int)(in_params[6] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[1] & 0xffff;
  temp_u8 = (unsigned int)(in_params[1] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u4++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x80000000) != 0) {
    carry_accumulator++;
  }
  temp_u3 = low_val * 2 + temp_u3;
  if ((temp_u3 < low_val * 2) && (carry_accumulator = carry_accumulator + 1, (carry_accumulator & 0xffffffff) == 0)) {
    temp_u4++;
  }
  temp_u2 = (int)carry_accumulator + temp_u2;
  if (temp_u2 < carry_accumulator) {
    temp_u4++;
  }
  low_val = (unsigned int)in_params[5] & 0xffff;
  high_val = (unsigned int)(in_params[5] >> 0x10) & 0xffff;
  temp_u7 = (unsigned int)in_params[2] & 0xffff;
  temp_u8 = (unsigned int)(in_params[2] >> 0x10) & 0xffff;
  temp_u9 = temp_u7 * high_val;
  temp_i = high_val * temp_u8;
  high_val = temp_u9 + temp_u8 * low_val;
  if (high_val < temp_u9) {
    temp_i += 0x10000;
  }
  temp_u8 = temp_i + (high_val >> 0x10);
  low_val = high_val * 0x10000 + low_val * temp_u7;
  if (low_val < high_val * 0x10000) {
    temp_u8++;
  }
  if ((temp_u8 & 0x80000000) != 0) {
    temp_u4++;
  }
  carry_accumulator = (unsigned long)temp_u8 * 2;
  if ((low_val & 0x800000
