void calculate_polynomial_square(ulong *result, ulong *input)
{
  uint temp_low, carry_acc, sum_low, carry_high, prod_low, prod_mid;
  ulong prod_term, term_high, term_mid, term_low, sum_term, in0_low, cross_prod, in1_low;
  int high_half, low_half;
  long high_prod;

  /* Process first element of param_2: split into 16-bit halves and calculate initial square/product */
  term_low = *input & 0xffff;
  term_high = (*input >> 0x10) & 0xffff;
  prod_term = term_low * term_high;
  low_half = (int)term_low;
  high_half = (int)term_high;
  term_high = (prod_term * 0x20000) & 0x1fffe0000;
  sum_term = (ulong)(uint)(low_half * low_half + (int)term_high);
  *result = sum_term;

  /* Cross-product calculation between param_2[0] and param_2[1] */
  in1_low = input[1] & 0xffff;
  in0_low = *input & 0xffff;
  term_mid = (input[1] >> 0x10) & 0xffff;
  term_low = (*input >> 0x10) & 0xffff;
  cross_prod = in0_low * term_mid;
  high_prod = term_mid * term_low;
  carry_acc = (int)in1_low * (int)term_low + (int)cross_prod;
  if (carry_acc < cross_prod) high_prod += 0x10000;
  term_low = in1_low * in0_low + (ulong)(carry_acc * 0x10000);
  term_mid = high_prod + (ulong)(carry_acc >> 0x10) + (ulong)((term_low & 0xffffffff) < (ulong)(carry_acc * 0x10000));
  carry_acc = (int)term_low * 2;
  term_high = (ulong)((int)(prod_term >> 0xf) + high_half * high_half + (uint)(sum_term < term_high) + carry_acc);
  carry_high = (uint)(term_mid >> 0x1f) & 1;
  prod_term = ((ulong)(uint)((int)term_mid * 2) + 1) - (ulong)((term_low & 0x80000000) == 0);
  if (term_high < carry_acc) {
    term_low = prod_term + 1;
    prod_term = term_low & 0xffffffff;
    if ((int)term_low == 0 || term_low > prod_term) carry_high++;
  }
  result[1] = term_high;

  /* Square calculation for param_2[1] and accumulation into uVar12 */
  sum_term = input[1] & 0xffff;
  term_high = (input[1] >> 0x10) & 0xffff;
  term_low = sum_term * term_high;
  low_half = (int)sum_term;
  sum_term = (term_low * 0x20000) & 0x1fffe0000;
  carry_acc = low_half * low_half + (int)sum_term;
  sum_low = carry_acc + (int)prod_term;
  term_high = term_high * term_high + (term_low >> 0xf) + (ulong)(carry_acc < sum_term) + (ulong)((ulong)sum_low < (ulong)carry_acc);
  carry_high += (int)term_high;

  /* Cross-product calculation between param_2[0] and param_2[2] */
  carry_acc = (uint)input[2] & 0xffff;
  sum_term = *input & 0xffff;
  term_low = (input[2] >> 0x10) & 0xffff;
  prod_term = (*input >> 0x10) & 0xffff;
  term_mid = sum_term * term_low;
  high_prod = term_low * prod_term;
  temp_low = carry_acc * (int)prod_term + (int)term_mid;
  if (temp_low < term_mid) high_prod += 0x10000;
  prod_low = carry_acc * (int)sum_term + temp_low * 0x10000;
  prod_term = high_prod + (ulong)(temp_low >> 0x10) + (ulong)(prod_low < temp_low * 0x10000);
  carry_acc = ((carry_high < term_high) + 1) - (uint)((prod_term & 0x80000000) == 0);
  term_low = (ulong)(sum_low + prod_low * 2);
  term_high = ((ulong)(uint)((int)prod_term * 2) + 1) - (ulong)((prod_low & 0x80000000) == 0);
  if ((term_low < prod_low * 2) && (term_high = term_high + 1, (int)term_high == 0)) {
    carry_acc += 2;
  } else {
    carry_high += (int)term_high;
    if (carry_high < term_high) carry_acc += 2;
  }
  result[2] = term_low;

  /* Cross-product calculation between param_2[0] and param_2[3] */
  temp_low = (uint)input[3] & 0xffff;
  term_low = *input & 0xffff;
  term_high = (input[3] >> 0x10) & 0xffff;
  prod_term = (*input >> 0x10) & 0xffff;
  sum_term = term_low * term_high;
  high_prod = term_high * prod_term;
  sum_low = temp_low * (int)prod_term + (int)sum_term;
  if (sum_low < sum_term) high_prod += 0x10000;
  prod_low = temp_low * (int)term_low + sum_low * 0x10000;
  term_high = high_prod + (ulong)(sum_low >> 0x10) + (ulong)(prod_low < sum_low * 0x10000);
  temp_low = (uint)(term_high >> 0x1f) & 1;
  term_high = ((ulong)(uint)((int)term_high * 2) + 1) - (ulong)((prod_low & 0x80000000) == 0);
  carry_high += prod_low * 2;
  if ((carry_high < prod_low * 2) && (term_high = term_high + 1, (int)term_high == 0)) {
    temp_low += 2;
  } else {
    carry_acc += (int)term_high;
    if (carry_acc < term_high) temp_low += 2;
  }

  /* Cross-product calculation between param_2[1] and param_2[2] */
  sum_low = (uint)input[2] & 0xffff;
  term_low = input[1] & 0xffff;
  prod_term = (input[2] >> 0x10) & 0xffff;
  term_high = (input[1] >> 0x10) & 0xffff;
  sum_term = term_low * prod_term;
  high_prod = prod_term * term_high;
  prod_low = sum_low * (int)term_high + (int)sum_term;
  if (prod_low < sum_term) high_prod += 0x10000;
  sum_low = sum_low * (int)term_low + prod_low * 0x10000;
  term_high = high_prod + (ulong)(prod_low >> 0x10) + (ulong)(sum_low < prod_low * 0x10000);
  low_half = (temp_low + 1) - (uint)((term_high & 0x80000000) == 0);
  prod_term = (ulong)(carry_high + sum_low * 2);
  term_high = ((ulong)(uint)((int)term_high * 2) + 1) - (ulong)((sum_low & 0x80000000) == 0);
  if ((prod_term < sum_low * 2) && (term_high = term_high + 1, (int)term_high == 0)) {
    low_half += 2;
  } else {
    carry_acc += (int)term_high;
    if (carry_acc < term_high) low_half += 2;
  }
  result[3] = prod_term;

  /* Square calculation for param_2[2] and cross-product with param_2[1] */
  term_low = input[2] & 0xffff;
  term_high = (input[2] >> 0x10) & 0xffff;
  prod_term = term_low * term_high;
  high_half = (int)term_low;
  term_low = (prod_term * 0x20000) & 0x1fffe0000;
  prod_low = high_half * high_half + (int)term_low;
  term_high = term_high * term_high + (prod_term >> 0xf) + (ulong)(prod_low < term_low) + (ulong)((ulong)(prod_low + carry_acc) < (ulong)prod_low);
  carry_high = (uint)input[3] & 0xffff;
  sum_low = low_half + (int)term_high;
  sum_term = input[1] & 0xffff;
  term_low = (input[3] >> 0x10) & 0xffff;
  prod_term = (input[1] >> 0x10) & 0xffff;
  term_mid = sum_term * term_low;
  high_prod = term_low * prod_term;
  temp_low = carry_high * (int)prod_term + (int)term_mid;
  if (temp_low < term_mid) high_prod += 0x10000;
  prod_mid = carry_high * (int)sum_term + temp_low * 0x10000;
  prod_term = high_prod + (ulong)(temp_low >> 0x10) + (ulong)(prod_mid < temp_low * 0x10000);
  carry_high = ((sum_low < term_high) + 1) - (uint)((prod_term & 0x80000000) == 0);
  term_low = (ulong)(prod_low + carry_acc + prod_mid * 2);
  term_high = ((ulong)(uint)((int)prod_term * 2) + 1) - (ulong)((prod_mid & 0x80000000) == 0);
  if ((term_low < prod_mid * 2) && (term_high = term_high + 1, (int)term_high == 0)) {
    carry_high += 2;
  } else {
    sum_low += (int)term_high;
    if (sum_low < term_high) carry_high += 2;
  }
  result[4] = term_low;

  /* Cross-product calculation between param_2[2] and param_2[3] */
  carry_acc = (uint)input[3] & 0xffff;
  term_low = input[2] & 0xffff;
  term_high = (input[3] >> 0x10) & 0xffff;
  prod_term = (input[2] >> 0x10) & 0xffff;
  sum_term = term_low * term_high;
  high_prod = term_high * prod_term;
  temp_low = carry_acc * (int)prod_term + (int)sum_term;
  if (temp_low < sum_term) high_prod += 0x10000;
  prod_low = carry_acc * (int)term_low + temp_low * 0x10000;
  term_high = high_prod + (ulong)(temp_low >> 0x10) + (ulong)(prod_low < temp_low * 0x10000);
  carry_acc = (uint)(term_high >> 0x1f) & 1;
  term_high = ((ulong)(uint)((int)term_high * 2) + 1) - (ulong)((prod_low & 0x80000000) == 0);
  prod_term = (ulong)(sum_low + prod_low * 2);
  if ((prod_term < prod_low * 2) && (term_high = term_high + 1, (int)term_high == 0)) {
    carry_acc++;
  } else {
    carry_high += (int)term_high;
    if (term_high > carry_high) carry_acc++;
  }
  result[5] = prod_term;

  /* Square calculation for param_2[3] and final result assembly */
  term_low = input[3] & 0xffff;
  term_high = (input[3] >> 0x10) & 0xffff;
  prod_term = term_low * term_high;
  low_half = (int)term_low;
  high_half = (int)term_high;
  term_high = (prod_term * 0x20000) & 0x1fffe0000;
  temp_low = low_half * low_half + (int)term_high;
  result[6] = (ulong)(temp_low + carry_high);
  result[7] = (ulong)(high_half * high_half + (int)(prod_term >> 0xf) + (uint)(temp_low < term_high) + carry_acc + (uint)((ulong)(temp_low + carry_high) < (ulong)temp_low));
}
