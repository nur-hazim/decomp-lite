void calculate_matrix_results(ulong *output, ulong *input)
{
  int low_val;
  ulong product;
  ulong high_val;
  ulong temp_res;
  ulong carry;
  ulong accumulator;
  uint overflow;
  int low_val_int;
  ulong squared_sum;
  uint current_sum;
  ulong intermediate;
  uint carry_bit;
  ulong result_val;
  ulong total_sum;
  
  // Block 0
  low_val = (int)(*input & 0xffff);
  high_val = (*input >> 0x10) & 0xffff;
  product = (ulong)low_val * high_val;
  temp_res = (product * 0x20000) & 0x1fffe0000;
  squared_sum = (ulong)(low_val * low_val + (int)temp_res);
  output[0] = squared_sum;

  // Block 1
  low_val = (int)(input[1] & 0xffff);
  high_val = (input[1] >> 0x10) & 0xffff;
  product = (ulong)low_val * high_val;
  temp_res = (product * 0x20000) & 0x1fffe0000;
  
  intermediate = (ulong)(*input & 0xffff) * high_val;
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = (int)low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (*input & 0xffff) + (ulong)current_sum * 0x10000;
  result_val = carry + (ulong)(current_sum >> 0x10) + (ulong)((total_sum & 0xffffffff) < (ulong)current_sum * 0x10000);
  carry_bit = (uint)(result_val >> 0x1f) & 1;
  result_val = ((ulong)(uint)((int)result_val * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  accumulator = (ulong)((int)(product >> 0xf) + (int)high_val * (int)high_val + (uint)(squared_sum < temp_res) + (int)total_sum * 2);
  if (accumulator < (ulong)(int)total_sum * 2) {
    result_val++;
    if ((int)result_val == 0) {
      carry_bit++;
    } else {
      goto LAB_001011ee; //fixed
    }
    carry_bit++;
  }
LAB_001011ee:
  output[1] = accumulator; //fixed

  // Block 2
  low_val = (int)(input[1] & 0xffff);
  high_val = (input[1] >> 0x10) & 0xffff;
  product = (ulong)low_val * high_val;
  temp_res = (product * 0x20000) & 0x1fffe0000;
  squared_sum = (ulong)low_val * low_val + (int)temp_res;
  current_sum = squared_sum + (int)result_val;
  accumulator = (ulong)high_val * high_val + (product >> 0xf) + (ulong)(squared_sum < temp_res) + (ulong)((ulong)current_sum < (ulong)squared_sum);
  
  total_sum = (int)accumulator + carry_bit;
  low_val = (int)(input[2] & 0xffff);
  high_val = (input[2] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (*input & 0xffff);
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(*input & 0xffff) + (ulong)current_sum * 0x10000;
  result_val = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  uint flag = ((total_sum < accumulator) + 1) - (uint)((result_val & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)result_val * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong final_sum = (ulong)(current_sum + total_sum * 2);
  if ((final_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    flag++;
    flag++;
  } else {
    total_sum = (int)accumulator + total_sum;
    if (total_sum < accumulator) {
      flag++;
    }
  }
  output[2] = final_sum; //fixed

  // Block 3
  low_val = (int)(input[3] & 0xffff);
  high_val = (input[3] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (*input & 0xffff);
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(*input & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  carry_bit = (uint)(accumulator >> 0x1f) & 1;
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block3_sum = total_sum * 2 + total_sum;
  if ((block3_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    carry_bit++;
    carry_bit++;
  } else {
    flag = (int)accumulator + flag;
    if (flag < accumulator) {
      carry_bit++;
    }
  }

  // Block 4
  low_val = (int)(input[2] & 0xffff);
  high_val = (input[2] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[1] & 0xffff);
  carry = (ulong)high_val * ((input[1] >> 0x10) & 0xffff);
  current_sum = low_val * (int)((input[1] >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[1] & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  int next_flag = (carry_bit + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block4_sum = (ulong)(total_sum + total_sum * 2);
  if ((block4_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    next_flag++;
    next_flag++;
  } else {
    flag = (int)accumulator + flag;
    if (flag < accumulator) {
      next_flag++;
    }
  }
  output[3] = block4_sum; //fixed

  // Block 5
  low_val = (int)(input[2] & 0xffff);
  high_val = (input[2] >> 0x10) & 0xffff;
  product = (ulong)low_val * high_val;
  temp_res = (product * 0x20000) & 0x1fffe0000;
  squared_sum = (ulong)low_val * low_val + (int)temp_res;
  accumulator = (ulong)high_val * high_val + (product >> 0xf) + (ulong)(squared_sum < temp_res) + (ulong)((ulong)(squared_sum + flag) < (ulong)squared_sum);
  
  current_sum = (int)accumulator + next_flag;
  low_val = (int)(input[3] & 0xffff);
  high_val = (input[3] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[1] & 0xffff);
  carry = (ulong)high_val * ((input[1] >> 0x10) & 0xffff);
  
  uint block5_sum_low = low_val * (int)((input[1] >> 0x10) & 0xffff) + (int)intermediate;
  if (block5_sum_low < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[1] & 0xffff) + (ulong)block5_sum_low * 0x10000;
  accumulator = carry + (ulong)(block5_sum_low >> 0x10) + (ulong)(total_sum < (ulong)block5_sum_low * 0x10000);
  
  next_flag = ((current_sum < accumulator) + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block5_final = squared_sum + flag + total_sum * 2;
  if ((block5_final < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) {
    next_flag++;
    next_flag++;
  } else {
    current_sum = (int)accumulator + current_sum;
    if (current_sum < accumulator) {
      next_flag++;
    }
  }

  // Block 6
  low_val = (int)(input[4] & 0xffff);
  high_val = (input[4] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (*input & 0xffff);
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(*input & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  int block6_flag = (next_flag + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block6_final = (ulong)(block5_final + total_sum * 2);
  if ((block6_final < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block6_flag++;
    block6_flag++;
  } else {
    current_sum = (int)accumulator + current_sum;
    if (current_sum < accumulator) {
      block6_flag++;
    }
  }
  output[4] = block6_final; //fixed

  // Block 7
  low_val = (int)(input[5] & 0xffff);
  high_val = (input[5] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (*input & 0xffff);
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(*input & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  carry_bit = (uint)(accumulator >> 0x1f) & 1;
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block7_sum = total_sum * 2 + current_sum;
  if ((block7_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    carry_bit++;
    carry_bit++;
  } else {
    block6_flag = (int)accumulator + block6_flag;
    if (block6_flag < accumulator) {
      carry_bit++;
    }
  }

  // Block 8
  low_val = (int)(input[4] & 0xffff);
  high_val = (input[4] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[1] & 0xffff);
  carry = (ulong)high_val * ((input[1] >> 0x10) & 0xffff);
  current_sum = low_val * (int)((input[1] >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[1] & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  int block8_flag = (carry_bit + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block8_sum = block7_sum + total_sum * 2;
  if ((block8_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block8_flag++;
    block8_flag++;
  } else {
    block6_flag = (int)accumulator + block6_flag;
    if (block6_flag < accumulator) {
      block8_flag++;
    }
  }

  // Block 9
  low_val = (int)(input[3] & 0xffff);
  high_val = (input[3] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[2] & 0xffff);
  carry = (ulong)high_val * ((input[2] >> 0x10) & 0xffff);
  current_sum = low_val * (int)((input[2] >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[2] & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  block8_flag = (block8_flag + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block9_final = (ulong)(block8_sum + total_sum * 2);
  if ((block9_final < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block8_flag++;
    block8_flag++;
  } else {
    block6_flag = (int)accumulator + block6_flag;
    if (block6_flag < accumulator) {
      block8_flag++;
    }
  }
  output[5] = block9_final; //fixed

  // Block 10
  low_val = (int)(input[3] & 0xffff);
  high_val = (input[3] >> 0x10) & 0xffff;
  product = (ulong)low_val * high_val;
  temp_res = (product * 0x20000) & 0x1fffe0000;
  squared_sum = (ulong)low_val * low_val + (int)temp_res;
  accumulator = (ulong)high_val * high_val + (product >> 0xf) + (ulong)(squared_sum < temp_res) + (ulong)((ulong)(squared_sum + block6_flag) < (ulong)squared_sum);
  
  current_sum = (int)accumulator + block8_flag;
  low_val = (int)(input[4] & 0xffff);
  high_val = (input[4] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[2] & 0xffff);
  carry = (ulong)high_val * ((input[2] >> 0x10) & 0xffff);
  
  uint block10_sum_low = low_val * (int)((input[2] >> 0x10) & 0xffff) + (int)intermediate;
  if (block10_sum_low < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[2] & 0xffff) + (ulong)block10_sum_low * 0x10000;
  accumulator = carry + (ulong)(block10_sum_low >> 0x10) + (ulong)(total_sum < (ulong)block10_sum_low * 0x10000);
  
  int block10_flag = ((current_sum < accumulator) + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block10_final = squared_sum + block6_flag + total_sum * 2;
  if ((block10_final < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) {
    block10_flag++;
    block10_flag++;
  } else {
    current_sum = (int)accumulator + current_sum;
    if (current_sum < accumulator) {
      block10_flag++;
    }
  }

  // Block 11
  low_val = (int)(input[5] & 0xffff);
  high_val = (input[5] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (*input & 0xffff);
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(*input & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  int block11_flag = (block10_flag + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block11_final = (ulong)(block10_final + total_sum * 2);
  if ((block11_final < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block11_flag++;
    block11_flag++;
  } else {
    current_sum = (int)accumulator + current_sum;
    if (current_sum < accumulator) {
      block11_flag++;
    }
  }
  output[6] = block11_final; //fixed

  // Block 12
  low_val = (int)(input[7] & 0xffff);
  high_val = (input[7] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (*input & 0xffff);
  carry = (ulong)high_val * ((*input >> 0x10) & 0xffff);
  current_sum = low_val * (int)((*input >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(*input & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  carry_bit = (uint)(accumulator >> 0x1f) & 1;
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block12_sum = total_sum * 2 + current_sum;
  if ((block12_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    carry_bit++;
    carry_bit++;
  } else {
    block11_flag = (int)accumulator + block11_flag;
    if (block11_flag < accumulator) {
      carry_bit++;
    }
  }

  // Block 13
  low_val = (int)(input[6] & 0xffff);
  high_val = (input[6] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[1] & 0xffff);
  carry = (ulong)high_val * ((input[1] >> 0x10) & 0xffff);
  current_sum = low_val * (int)((input[1] >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[1] & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  int block13_flag = (carry_bit + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block13_sum = block12_sum + total_sum * 2;
  if ((block13_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block13_flag++;
    block13_flag++;
  } else {
    block11_flag = (int)accumulator + block11_flag;
    if (block11_flag < accumulator) {
      block13_flag++;
    }
  }

  // Block 14
  low_val = (int)(input[5] & 0xffff);
  high_val = (input[5] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[2] & 0xffff);
  carry = (ulong)high_val * ((input[2] >> 0x10) & 0xffff);
  current_sum = low_val * (int)((input[2] >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[2] & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  block13_flag = (block13_flag + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block14_sum = block13_sum + total_sum * 2;
  if ((block14_sum < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block13_flag++;
    block13_flag++;
  } else {
    block11_flag = (int)accumulator + block11_flag;
    if (block11_flag < accumulator) {
      block13_flag++;
    }
  }

  // Block 15
  low_val = (int)(input[4] & 0xffff);
  high_val = (input[4] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[3] & 0xffff);
  carry = (ulong)high_val * ((input[3] >> 0x10) & 0xffff);
  current_sum = low_val * (int)((input[3] >> 0x10) & 0xffff) + (int)intermediate;
  
  if (current_sum < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[3] & 0xffff) + (ulong)current_sum * 0x10000;
  accumulator = carry + (ulong)(current_sum >> 0x10) + (ulong)(total_sum < (ulong)current_sum * 0x10000);
  
  block13_flag = (block13_flag + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator * 2) + 1) - (ulong)((total_sum & 0x80000000) == 0);
  
  ulong block15_final = (ulong)(block14_sum + total_sum * 2);
  if ((block15_final < total_sum * 2) && (accumulator = accumulator + 1, (int)accumulator == 0)) { //fixed
    block13_flag++;
    block13_flag++;
  } else {
    block11_flag = (int)accumulator + block11_flag;
    if (block11_flag < accumulator) {
      block13_flag++;
    }
  }
  output[7] = block15_final; //fixed

  // Block 16
  low_val = (int)(input[4] & 0xffff);
  high_val = (input[4] >> 0x10) & 0xffff;
  product = (ulong)low_val * high_val;
  temp_res = (product * 0x20000) & 0x1fffe0000;
  squared_sum = (ulong)low_val * low_val + (int)temp_res;
  accumulator = (ulong)high_val * high_val + (product >> 0xf) + (ulong)(squared_sum < temp_res) + (ulong)((ulong)(squared_sum + block6_flag) < (ulong)squared_sum);
  
  current_sum = (int)accumulator + block13_flag;
  low_val = (int)(input[5] & 0xffff);
  high_val = (input[5] >> 0x10) & 0xffff;
  intermediate = (ulong)low_val * (input[3] & 0xffff);
  carry = (ulong)high_val * ((input[3] >> 0x10) & 0xffff);
  
  uint block16_sum_low = low_val * (int)((input[3] >> 0x10) & 0xffff) + (int)intermediate;
  if (block16_sum_low < intermediate) {
    carry = carry + 0x10000;
  }
  
  total_sum = (ulong)low_val * (int)(input[3] & 0xffff) + (ulong)block16_sum_low * 0x10000;
  accumulator = carry + (ulong)(block16_sum_low >> 0x10) + (ulong)(total_sum < (ulong)block16_sum_low * 0x10000);
  
  int block16_flag = ((current_sum < accumulator) + 1) - (uint)((accumulator & 0x80000000) == 0);
  accumulator = ((ulong)(uint)((int)accumulator *
