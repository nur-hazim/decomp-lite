void calculate_matrix_results(unsigned long *output, unsigned long *input)
{
  int i;
  unsigned int temp_u;
  unsigned long val_a;
  unsigned int temp_i;
  unsigned long product;
  unsigned long term_x;
  unsigned long term_y;
  unsigned long term_z;
  unsigned int carry;
  long long intermediate;
  unsigned int u_low;
  unsigned int u_high;
  unsigned int u_mid;
  int idx;
  unsigned long res_low;
  unsigned long res_high;
  unsigned long res_sum;
  
  // Block 0
  term_y = input[0] & 0xffff;
  term_x = (input[0] >> 16) & 0xffff;
  product = term_y * term_x;
  idx = (int)term_y;
  i = (int)term_x;
  term_x = (product * 0x20000) & 0x1fffe0000;
  term_z = (unsigned long)(unsigned int)(idx * idx + (int)term_x);
  output[0] = term_z;

  // Block 1
  res_high = input[1] & 0xffff;
  res_low = input[0] & 0xffff;
  val_a = (input[1] >> 16) & 0xffff;
  term_y = (input[0] >> 16) & 0xffff;
  res_sum = res_low * val_a;
  intermediate = val_a * term_y;
  temp_i = (int)res_high * (int)term_y + (int)res_sum;
  if (temp_i < res_sum) {
    intermediate = intermediate + 0x10000;
  }
  term_y = res_high * res_low + (unsigned long)(temp_i * 0x10000);
  carry = (int)term_y * 2;
  val_a = intermediate + (unsigned long)(temp_i >> 16) + (unsigned long)((term_y & 0xffffffff) < (unsigned long)(temp_i * 0x10000));
  term_x = (unsigned long)((int)(product >> 15) + i * i + (unsigned int)(term_z < term_x) + carry);
  temp_i = (unsigned int)(val_a >> 31) & 1;
  res_low = ((unsigned long)(unsigned int)((int)val_a * 2) + 1) - (unsigned long)((term_y & 0x80000000) == 0);
  
  if (term_x < carry) {
    term_y = res_low + 1;
    res_low = term_y & 0xffffffff;
    if ((int)term_y == 0) {
      temp_i = temp_i + 1;
    } else if (term_y <= res_low) {
      goto LAB_001011ee;
    }
    temp_i = temp_i + 1;
  }
LAB_001011ee:
  output[1] = term_x;

  // Block 2
  res_low = input[1] & 0xffff;
  term_x = (input[1] >> 16) & 0xffff;
  product = res_low * term_x;
  idx = (int)res_low;
  term_z = (product * 0x20000) & 0x1fffe0000;
  carry = idx * idx + (int)term_z;
  u_low = carry + (int)res_low;
  term_x = term_x * term_x + (product >> 15) + (unsigned long)(carry < term_z) + (unsigned long)((unsigned long)u_low < (unsigned long)carry);
  temp_i = temp_i + (int)term_x;

  u_mid = (unsigned int)input[2] & 0xffff;
  res_low = input[0] & 0xffff;
  term_y = (input[2] >> 16) & 0xffff;
  res_low = (input[0] >> 16) & 0xffff;
  val_a = res_low * term_y; // Note: variable reuse from decompilation
  intermediate = term_y * res_low;
  temp_u = u_mid * (int)res_low + (int)val_a;
  if (temp_u < val_a) {
    intermediate = intermediate + 0x10000;
  }
  u_high = u_mid * (int)res_low + temp_u * 0x10000;
  res_low = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_high < temp_u * 0x10000);
  carry = ((temp_i < term_x) + 1) - (unsigned int)((res_low & 0x80000000) == 0);
  term_y = (unsigned long)(u_low + u_high * 2);
  term_x = ((unsigned long)(unsigned int)((int)res_low * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  
  if ((term_y < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    carry = carry + 1;
    carry = carry + 1;
  } else {
    temp_i = temp_i + (int)term_x;
    if (temp_i < term_x) {
      carry = carry + 1;
    }
  }
  output[2] = term_y;

  // Block 3
  temp_u = (unsigned int)input[3] & 0xffff;
  term_y = input[0] & 0xffff;
  term_x = (input[3] >> 16) & 0xffff;
  res_low = (input[0] >> 16) & 0xffff;
  product = term_y * term_x;
  intermediate = term_x * res_low;
  u_low = temp_u * (int)res_low + (int)product;
  if (u_low < product) {
    intermediate = intermediate + 0x10000;
  }
  u_high = temp_u * (int)term_y + u_low * 0x10000;
  term_x = intermediate + (unsigned long)(u_low >> 16) + (unsigned long)(u_high < u_low * 0x10000);
  temp_u = (unsigned int)(term_x >> 31) & 1;
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  temp_i = temp_i + u_high * 2;
  if ((temp_i < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    temp_u = temp_u + 1;
    temp_u = temp_u + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      temp_u = temp_u + 1;
    }
  }

  u_mid = (unsigned int)input[2] & 0xffff;
  term_y = input[1] & 0xffff;
  res_low = (input[2] >> 16) & 0xffff;
  term_x = (input[1] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  u_high = u_mid * (int)term_x + (int)product;
  if (u_high < product) {
    intermediate = intermediate + 0x10000;
  }
  u_mid = u_mid * (int)term_y + u_high * 0x10000;
  term_x = intermediate + (unsigned long)(u_high >> 16) + (unsigned long)(u_mid < u_high * 0x10000);
  idx = (temp_u + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  res_low = (unsigned long)(temp_i + u_mid * 2);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_mid & 0x80000000) == 0);
  if ((res_low < u_mid * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      idx = idx + 1;
    }
  }
  output[3] = res_low;

  // Block 4
  term_y = input[2] & 0xffff;
  term_x = (input[2] >> 16) & 0xffff;
  product = term_y * term_x;
  i = (int)term_y;
  term_y = (product * 0x20000) & 0x1fffe0000;
  u_high = i * i + (int)term_y;
  term_x = term_x * term_x + (product >> 15) + (unsigned long)(u_high < term_y) + (unsigned long)((unsigned long)(u_high + carry) < (unsigned long)u_high);
  temp_i = (unsigned int)input[3] & 0xffff;
  u_low = idx + (int)term_x;
  res_low = input[1] & 0xffff;
  term_y = (input[3] >> 16) & 0xffff;
  res_low = (input[1] >> 16) & 0xffff;
  val_a = res_low * term_y;
  intermediate = term_y * res_low;
  temp_u = temp_i * (int)res_low + (int)val_a;
  if (temp_u < val_a) {
    intermediate = intermediate + 0x10000;
  }
  u_mid = temp_i * (int)res_low + temp_u * 0x10000;
  res_low = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_mid < temp_u * 0x10000);
  idx = ((u_low < term_x) + 1) - (unsigned int)((res_low & 0x80000000) == 0);
  term_x = ((unsigned long)(unsigned int)((int)res_low * 2) + 1) - (unsigned long)((u_mid & 0x80000000) == 0);
  temp_i = u_high + carry + u_mid * 2;
  if ((temp_i < u_mid * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    u_low = u_low + (int)term_x;
    if (u_low < term_x) {
      idx = idx + 1;
    }
  }

  u_mid = (unsigned int)input[4] & 0xffff;
  term_y = input[0] & 0xffff;
  res_low = (input[4] >> 16) & 0xffff;
  term_x = (input[0] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  temp_u = u_mid * (int)term_x + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  u_high = u_mid * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_high < temp_u * 0x10000);
  carry = (idx + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  res_low = (unsigned long)(temp_i + u_high * 2);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  if ((res_low < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    carry = carry + 1;
    carry = carry + 1;
  } else {
    u_low = u_low + (int)term_x;
    if (u_low < term_x) {
      carry = carry + 1;
    }
  }
  output[4] = res_low;

  // Block 5
  temp_i = (unsigned int)input[5] & 0xffff;
  term_y = input[0] & 0xffff;
  term_x = (input[5] >> 16) & 0xffff;
  res_low = (input[0] >> 16) & 0xffff;
  product = term_y * term_x;
  intermediate = term_x * res_low;
  temp_u = temp_i * (int)res_low + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  u_high = temp_i * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_high < temp_u * 0x10000);
  temp_u = (unsigned int)(term_x >> 31) & 1;
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  u_low = u_high * 2 + u_low;
  if ((u_low < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    temp_u = temp_u + 1;
    temp_u = temp_u + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      temp_u = temp_u + 1;
    }
  }

  temp_u = (unsigned int)input[4] & 0xffff;
  term_y = input[1] & 0xffff;
  res_low = (input[4] >> 16) & 0xffff;
  term_x = (input[1] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  u_high = temp_u * (int)term_x + (int)product;
  if (u_high < product) {
    intermediate = intermediate + 0x10000;
  }
  temp_u = temp_u * (int)term_y + u_high * 0x10000;
  term_x = intermediate + (unsigned long)(u_high >> 16) + (unsigned long)(temp_u < u_high * 0x10000);
  idx = (temp_u + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((temp_u & 0x80000000) == 0);
  u_low = u_low + temp_u * 2;
  if ((u_low < temp_u * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      idx = idx + 1;
    }
  }

  temp_i = (unsigned int)input[3] & 0xffff;
  term_y = input[2] & 0xffff;
  res_low = (input[3] >> 16) & 0xffff;
  term_x = (input[2] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  temp_u = temp_i * (int)term_x + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  temp_i = temp_i * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(temp_i < temp_u * 0x10000);
  idx = (idx + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  res_low = (unsigned long)(u_low + temp_i * 2);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((temp_i & 0x80000000) == 0);
  if ((res_low < temp_i * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      idx = idx + 1;
    }
  }
  output[5] = res_low;

  // Block 6
  term_y = input[3] & 0xffff;
  term_x = (input[3] >> 16) & 0xffff;
  product = term_y * term_x;
  i = (int)term_y;
  term_y = (product * 0x20000) & 0x1fffe0000;
  u_high = i * i + (int)term_y;
  term_x = term_x * term_x + (product >> 15) + (unsigned long)(u_high < term_y) + (unsigned long)((unsigned long)(u_high + carry) < (unsigned long)u_high);
  res_low = input[2] & 0xffff;
  u_low = (int)term_x + idx;
  temp_i = (unsigned int)input[4] & 0xffff;
  term_y = (input[2] >> 16) & 0xffff;
  res_low = (input[4] >> 16) & 0xffff;
  val_a = res_low * term_y; // Note: variable reuse
  intermediate = term_y * res_low;
  temp_u = temp_i * (int)res_low + (int)val_a;
  if (temp_u < val_a) {
    intermediate = intermediate + 0x10000;
  }
  u_mid = temp_i * (int)res_low + temp_u * 0x10000;
  res_low = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_mid < temp_u * 0x10000);
  idx = ((u_low < term_x) + 1) - (unsigned int)((res_low & 0x80000000) == 0);
  term_x = ((unsigned long)(unsigned int)((int)res_low * 2) + 1) - (unsigned long)((u_mid & 0x80000000) == 0);
  temp_i = u_high + carry + u_mid * 2;
  if ((temp_i < u_mid * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    u_low = u_low + (int)term_x;
    if (u_low < term_x) {
      idx = idx + 1;
    }
  }

  u_mid = (unsigned int)input[5] & 0xffff;
  term_y = input[1] & 0xffff;
  res_low = (input[5] >> 16) & 0xffff;
  term_x = (input[1] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  temp_u = u_mid * (int)term_x + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  u_high = u_mid * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_high < temp_u * 0x10000);
  idx = (idx + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  temp_i = temp_i + u_high * 2;
  if ((temp_i < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    u_low = u_low + (int)term_x;
    if (u_low < term_x) {
      idx = idx + 1;
    }
  }

  u_mid = (unsigned int)input[6] & 0xffff;
  term_y = input[0] & 0xffff;
  res_low = (input[6] >> 16) & 0xffff;
  term_x = (input[0] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  temp_u = u_mid * (int)term_x + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  u_high = u_mid * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_high < temp_u * 0x10000);
  carry = (idx + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  res_low = (unsigned long)(temp_i + u_high * 2);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  if ((res_low < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    carry = carry + 1;
    carry = carry + 1;
  } else {
    u_low = u_low + (int)term_x;
    if (u_low < term_x) {
      carry = carry + 1;
    }
  }
  output[6] = res_low;

  // Block 7
  temp_i = (unsigned int)input[7] & 0xffff;
  term_y = input[0] & 0xffff;
  term_x = (input[7] >> 16) & 0xffff;
  res_low = (input[0] >> 16) & 0xffff;
  product = term_y * term_x;
  intermediate = term_x * res_low;
  temp_u = temp_i * (int)res_low + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  u_high = temp_i * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_high < temp_u * 0x10000);
  temp_u = (unsigned int)(term_x >> 31) & 1;
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((u_high & 0x80000000) == 0);
  u_low = u_high * 2 + u_low;
  if ((u_low < u_high * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    temp_u = temp_u + 1;
    temp_u = temp_u + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      temp_u = temp_u + 1;
    }
  }

  temp_u = (unsigned int)input[6] & 0xffff;
  term_y = input[1] & 0xffff;
  res_low = (input[6] >> 16) & 0xffff;
  term_x = (input[1] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  u_high = temp_u * (int)term_x + (int)product;
  if (u_high < product) {
    intermediate = intermediate + 0x10000;
  }
  temp_u = temp_u * (int)term_y + u_high * 0x10000;
  term_x = intermediate + (unsigned long)(u_high >> 16) + (unsigned long)(temp_u < u_high * 0x10000);
  idx = (temp_u + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((temp_u & 0x80000000) == 0);
  u_low = u_low + temp_u * 2;
  if ((u_low < temp_u * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      idx = idx + 1;
    }
  }

  temp_i = (unsigned int)input[5] & 0xffff;
  term_y = input[2] & 0xffff;
  res_low = (input[5] >> 16) & 0xffff;
  term_x = (input[2] >> 16) & 0xffff;
  product = term_y * res_low;
  intermediate = res_low * term_x;
  temp_u = temp_i * (int)term_x + (int)product;
  if (temp_u < product) {
    intermediate = intermediate + 0x10000;
  }
  temp_i = temp_i * (int)term_y + temp_u * 0x10000;
  term_x = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(temp_i < temp_u * 0x10000);
  idx = (idx + 1) - (unsigned int)((term_x & 0x80000000) == 0);
  res_low = (unsigned long)(u_low + temp_i * 2);
  term_x = ((unsigned long)(unsigned int)((int)term_x * 2) + 1) - (unsigned long)((temp_i & 0x80000000) == 0);
  if ((res_low < temp_i * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    carry = carry + (int)term_x;
    if (carry < term_x) {
      idx = idx + 1;
    }
  }
  output[7] = res_low;

  // Block 8
  term_y = input[4] & 0xffff;
  term_x = (input[4] >> 16) & 0xffff;
  product = term_y * term_x;
  i = (int)term_y;
  term_y = (product * 0x20000) & 0x1fffe0000;
  u_high = i * i + (int)term_y;
  term_x = term_x * term_x + (product >> 15) + (unsigned long)(u_high < term_y) + (unsigned long)((unsigned long)(u_high + carry) < (unsigned long)u_high);
  u_low = (int)term_x + idx;
  temp_i = (unsigned int)input[5] & 0xffff;
  res_low = input[3] & 0xffff;
  term_y = (input[5] >> 16) & 0xffff;
  res_low = (input[3] >> 16) & 0xffff;
  val_a = res_low * term_y;
  intermediate = term_y * res_low;
  temp_u = temp_i * (int)res_low + (int)val_a;
  if (temp_u < val_a) {
    intermediate = intermediate + 0x10000;
  }
  u_mid = temp_i * (int)res_low + temp_u * 0x10000;
  res_low = intermediate + (unsigned long)(temp_u >> 16) + (unsigned long)(u_mid < temp_u * 0x10000);
  idx = ((u_low < term_x) + 1) - (unsigned int)((res_low & 0x80000000) == 0);
  term_x = ((unsigned long)(unsigned int)((int)res_low * 2) + 1) - (unsigned long)((u_mid & 0x80000000) == 0);
  temp_i = u_high + carry + u_mid * 2;
  if ((temp_i < u_mid * 2) && (term_x = term_x + 1, (int)term_x == 0)) {
    idx = idx + 1;
    idx = idx + 1;
  } else {
    u_low = u_low + (int)term_x;
    if (u_low < term_x) {
      idx = idx + 1;
    }
  }

  u_mid = (unsigned int)input[6] & 0xffff
