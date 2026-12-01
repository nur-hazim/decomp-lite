void compute_matrix_product(ulong *out_result, ulong *in_data)
{
  uint temp_low, acc_low, acc_mid, carry_sum, prod_low, prod_mid;
  ulong prod_high, val_high, cross_high, val_low, sq_low, low_0, cross_mid, low_1;
  int high_val, low_val;
  long cross_sum;

  /* Process first element of param_2: split into 16-bit halves and calculate square/product */
  val_low = *in_data & 0xffff;
  val_high = (*in_data >> 0x10) & 0xffff;
  prod_high = val_low * val_high;
  low_val = (int)val_low;
  high_val = (int)val_high;
  val_high = (prod_high * 0x20000) & 0x1fffe0000;
  sq_low = (ulong)(uint)(low_val * low_val + (int)val_high);
  *out_result = sq_low;

  /* Cross-product and accumulation between param_2[0] and param_2[1] */
  low_1 = in_data[1] & 0xffff;
  low_0 = *in_data & 0xffff;
  cross_high = (in_data[1] >> 0x10) & 0xffff;
  val_low = (*in_data >> 0x10) & 0xffff;
  cross_mid = low_0 * cross_high;
  cross_sum = cross_high * val_low;
  acc_low = (int)low_1 * (int)val_low + (int)cross_mid;
  if (acc_low < cross_mid) cross_sum += 0x10000;
  val_low = low_1 * low_0 + (ulong)(acc_low * 0x10000);
  cross_high = cross_sum + (ulong)(acc_low >> 0x10) + (ulong)((val_low & 0xffffffff) < (ulong)(acc_low * 0x10000));
  acc_low = (int)val_low * 2;
  val_high = (ulong)((int)(prod_high >> 0xf) + high_val * high_val + (uint)(sq_low < val_high) + acc_low);
  carry_sum = (uint)(cross_high >> 0x1f) & 1;
  prod_high = ((ulong)(uint)((int)cross_high * 2) + 1) - (ulong)((val_low & 0x80000000) == 0);
  if (val_high < acc_low) {
    val_low = prod_high + 1;
    if ((int)val_low == 0) carry_sum++;
    else if (val_low > (val_low & 0xffffffff)) carry_sum++;
  }
  out_result[1] = val_high;

  /* Process second element of param_2: square and product calculations */
  sq_low = in_data[1] & 0xffff;
  val_high = (in_data[1] >> 0x10) & 0xffff;
  val_low = sq_low * val_high;
  low_val = (int)sq_low;
  sq_low = (val_low * 0x20000) & 0x1fffe0000;
  acc_low = low_val * low_val + (int)sq_low;
  acc_mid = acc_low + (int)prod_high;
  val_high = val_high * val_high + (val_low >> 0xf) + (ulong)(acc_low < sq_low) + (ulong)((ulong)acc_mid < (ulong)acc_low);
  carry_sum += (int)val_high;

  /* Cross-product and accumulation between param_2[0] and param_2[2] */
  acc_low = (uint)in_data[2] & 0xffff;
  sq_low = *in_data & 0xffff;
  val_low = (in_data[2] >> 0x10) & 0xffff;
  prod_high = (*in_data >> 0x10) & 0xffff;
  cross_high = sq_low * val_low;
  cross_sum = val_low * prod_high;
  temp_low = acc_low * (int)prod_high + (int)cross_high;
  if (temp_low < cross_high) cross_sum += 0x10000;
  prod_low = acc_low * (int)sq_low + temp_low * 0x10000;
  prod_high = cross_sum + (ulong)(temp_low >> 0x10) + (ulong)(prod_low < temp_low * 0x10000);
  acc_low = ((carry_sum < val_high) + 1) - (uint)((prod_high & 0x80000000) == 0);
  val_low = (ulong)(acc_mid + prod_low * 2);
  val_high = ((ulong)(uint)((int)prod_high * 2) + 1) - (ulong)((prod_low & 0x80000000) == 0);
  if ((val_low < prod_low * 2) && (val_high = val_high + 1, (int)val_high == 0)) {
    acc_low += 2;
  } else {
    carry_sum += (int)val_high;
    if (carry_sum < val_high) acc_low += 2;
  }
  out_result[2] = val_low;

  /* Cross-product and accumulation between param_2[0] and param_2[3] */
  temp_low = (uint)in_data[3] & 0xffff;
  val_low = *in_data & 0xffff;
  val_high = (in_data[3] >> 0x10) & 0xffff;
  prod_high = (*in_data >> 0x10) & 0xffff;
  sq_low = val_low * val_high;
  cross_sum = val_high * prod_high;
  acc_mid = temp_low * (int)prod_high + (int)sq_low;
  if (acc_mid < sq_low) cross_sum += 0x10000;
  prod_low = temp_low * (int)val_low + acc_mid * 0x10000;
  val_high = cross_sum + (ulong)(acc_mid >> 0x10) + (ulong)(prod_low < acc_mid * 0x10000);
  temp_low = (uint)(val_high >> 0x1f) & 1;
  val_high = ((ulong)(uint)((int)val_high * 2) + 1) - (ulong)((prod_low & 0x80000000) == 0);
  carry_sum += prod_low * 2;
  if ((carry_sum < prod_low * 2) && (val_high = val_high + 1, (int)val_high == 0)) {
    temp_low += 2;
  } else {
    acc_low += (int)val_high;
    if (acc_low < val_high) temp_low += 2;
  }

  /* Cross-product and accumulation between param_2[1] and param_2[2] */
  acc_mid = (uint)in_data[2] & 0xffff;
  val_low = in_data[1] & 0xffff;
  prod_high = (in_data[2] >> 0x10) & 0xffff;
  val_high = (in_data[1] >> 0x10) & 0xffff;
  sq_low = val_low * prod_high;
  cross_sum = prod_high * val_high;
  prod_low = acc_mid * (int)val_high + (int)sq_low;
  if (prod_low < sq_low) cross_sum += 0x10000;
  acc_mid = acc_mid * (int)val_low + prod_low * 0x10000;
  val_high = cross_sum + (ulong)(prod_low >> 0x10) + (ulong)(acc_mid < prod_low * 0x10000);
  low_val = (temp_low + 1) - (uint)((val_high & 0x80000000) == 0);
  prod_high = (ulong)(carry_sum + acc_mid * 2);
  val_high = ((ulong)(uint)((int)val_high * 2) + 1) - (ulong)((acc_mid & 0x80000000) == 0);
  if ((prod_high < acc_mid * 2) && (val_high = val_high + 1, (int)val_high == 0)) {
    low_val += 2;
  } else {
    acc_low += (int)val_high;
    if (acc_low < val_high) low_val += 2;
  }
  out_result[3] = prod_high;

  /* Process third element of param_2 and cross-product with param_2[1] */
  val_low = in_data[2] & 0xffff;
  val_high = (in_data[2] >> 0x10) & 0xffff;
  prod_high = val_low * val_high;
  high_val = (int)val_low;
  val_low = (prod_high * 0x20000) & 0x1fffe0000;
  prod_low = high_val * high_val + (int)val_low;
  val_high = val_high * val_high + (prod_high >> 0xf) + (ulong)(prod_low < val_low) + (ulong)((ulong)(prod_low + acc_low) < (ulong)prod_low);
  carry_sum = (uint)in_data[3] & 0xffff;
  acc_mid = low_val + (int)val_high;
  sq_low = in_data[1] & 0xffff;
  val_low = (in_data[3] >> 0x10) & 0xffff;
  prod_high = (in_data[1] >> 0x10) & 0xffff;
  cross_high = sq_low * val_low;
  cross_sum = val_low * prod_high;
  temp_low = carry_sum * (int)prod_high + (int)cross_high;
  if (temp_low < cross_high) cross_sum += 0x10000;
  prod_mid = carry_sum * (int)sq_low + temp_low * 0x10000;
  prod_high = cross_sum + (ulong)(temp_low >> 0x10) + (ulong)(prod_mid < temp_low * 0x10000);
  carry_sum = ((acc_mid < val_high) + 1) - (uint)((prod_high & 0x80000000) == 0);
  val_low = (ulong)(prod_low + acc_low + prod_mid * 2);
  val_high = ((ulong)(uint)((int)prod_high * 2) + 1) - (ulong)((prod_mid & 0x80000000) == 0);
  if ((val_low < prod_mid * 2) && (val_high = val_high + 1, (int)val_high == 0)) {
    carry_sum += 2;
  } else {
    acc_mid += (int)val_high;
    if (acc_mid < val_high) carry_sum += 2;
  }
  out_result[4] = val_low;

  /* Cross-product and accumulation between param_2[2] and param_2[3] */
  acc_low = (uint)in_data[3] & 0xffff;
  val_low = in_data[2] & 0xffff;
  val_high = (in_data[3] >> 0x10) & 0xffff;
  prod_high = (in_data[2] >> 0x10) & 0xffff;
  sq_low = val_low * val_high;
  cross_sum = val_high * prod_high;
  temp_low = acc_low * (int)prod_high + (int)sq_low;
  if (temp_low < sq_low) cross_sum += 0x10000;
  prod_low = acc_low * (int)val_low + temp_low * 0x10000;
  val_high = cross_sum + (ulong)(temp_low >> 0x10) + (ulong)(prod_low < temp_low * 0x10000);
  acc_low = (uint)(val_high >> 0x1f) & 1;
  val_high = ((ulong)(uint)((int)val_high * 2) + 1) - (ulong)((prod_low & 0x80000000) == 0);
  prod_high = (ulong)(acc_mid + prod_low * 2);
  if ((prod_high < prod_low * 2) && (val_high = val_high + 1, (int)val_high == 0)) {
    acc_low++;
  } else {
    carry_sum += (int)val_high;
    if (val_high > carry_sum) acc_low++;
  }
  out_result[5] = prod_high;

  /* Process fourth element of param_2: square and final output calculations */
  val_low = in_data[3] & 0xffff;
  val_high = (in_data[3] >> 0x10) & 0xffff;
  prod_high = val_low * val_high;
  low_val = (int)val_low;
  high_val = (int)val_high;
  val_high = (prod_high * 0x20000) & 0x1fffe0000;
  temp_low = low_val * low_val + (int)val_high;
  out_result[6] = (ulong)(temp_low + carry_sum);
  out_result[7] = (ulong)(high_val * high_val + (int)(prod_high >> 0xf) + (uint)(temp_low < val_high) + acc_low + (uint)((ulong)(temp_low + carry_sum) < (ulong)temp_low));
}
