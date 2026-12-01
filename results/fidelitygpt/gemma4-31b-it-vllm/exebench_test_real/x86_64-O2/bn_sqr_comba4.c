void calculate_metrics(ulong *out_params, ulong *in_params)
{
  int temp_i;
  uint temp_u;
  uint val_low;
  uint val_high;
  ulong product;
  ulong term_a;
  ulong term_b;
  ulong term_c;
  ulong term_d;
  long carry_val;
  uint sum_low;
  int i_low;
  uint i_high;
  uint res_low;
  uint res_high;
  ulong res_full;
  ulong res_mid;
  ulong res_high_val;
  
  // Block 1: Process in_params[0]
  val_low = (uint)(in_params[0] & 0xffff);
  val_high = (uint)((in_params[0] >> 0x10) & 0xffff);
  product = (ulong)val_low * val_high;
  i_low = (int)val_low;
  temp_i = (int)val_high;
  term_a = (product * 0x20000) & 0x1fffe0000;
  term_b = (ulong)(uint)(i_low * i_low + (int)term_a);
  out_params[0] = term_b;

  // Block 2: Process in_params[1] and in_params[0]
  res_high_val = (ulong)(in_params[1] & 0xffff);
  res_low = (uint)(in_params[0] & 0xffff);
  res_mid = (ulong)((in_params[1] >> 0x10) & 0xffff);
  term_c = (ulong)((in_params[0] >> 0x10) & 0xffff);
  term_d = (ulong)res_low * res_mid;
  carry_val = (long)(res_mid * term_c);
  sum_low = (uint)((int)res_high_val * (int)term_c + (int)term_d);
  if (sum_low < (uint)term_d) {
    carry_val = carry_val + 0x10000;
  }
  res_full = res_high_val * res_low + (ulong)(sum_low * 0x10000);
  res_mid = carry_val + (ulong)(sum_low >> 0x10) + (ulong)((res_full & 0xffffffff) < (ulong)(sum_low * 0x10000));
  sum_low = (uint)res_full * 2;
  term_a = (ulong)((int)(product >> 0xf) + temp_i * temp_i + (uint)(term_b < (ulong)sum_low) + sum_low);
  i_high = (uint)(res_mid >> 0x1f) & 1;
  term_b = ((ulong)(uint)((int)res_mid * 2) + 1) - (ulong)((res_full & 0x80000000) == 0);
  if (term_a < (ulong)sum_low) {
    res_high_val = term_b + 1;
    term_b = res_high_val & 0xffffffff;
    if ((int)res_high_val == 0) {
      i_high = i_high + 1;
    }
    else if (res_high_val > term_b) {
      i_high = i_high + 1;
    }
  }
  out_params[1] = term_a; //fixed

  // Block 3: Process in_params[1]
  term_b = (ulong)(in_params[1] & 0xffff); //fixed
  term_a = (ulong)((in_params[1] >> 0x10) & 0xffff); //fixed
  product = term_b * term_a;
  i_low = (int)term_b;
  term_b = (product * 0x20000) & 0x1fffe0000;
  sum_low = i_low * i_low + (int)term_b;
  res_low = sum_low + (int)term_b;
  term_a = term_a * term_a + (product >> 0xf) + (ulong)(sum_low < term_b) + (ulong)((ulong)res_low < (ulong)sum_low);
  i_high = i_high + (int)term_a;

  // Block 4: Process in_params[2] and in_params[0]
  res_low = (uint)(in_params[2] & 0xffff); //fixed
  term_b = (uint)(in_params[0] & 0xffff); //fixed
  res_high_val = (ulong)((in_params[2] >> 0x10) & 0xffff); //fixed
  term_c = (ulong)((in_params[0] >> 0x10) & 0xffff); //fixed
  res_mid = (ulong)term_b * res_high_val;
  carry_val = (long)(res_high_val * term_c);
  temp_u = res_low * (int)term_c + (int)res_mid;
  if (temp_u < (uint)res_mid) {
    carry_val = carry_val + 0x10000;
  }
  res_low = res_low * (int)term_b + temp_u * 0x10000;
  term_b = carry_val + (ulong)(temp_u >> 0x10) + (ulong)(res_low < temp_u * 0x10000);
  res_high_val = ((uVar12 < uVar5) + 1) - (uint)((term_b & 0x80000000) == 0); // Simplified logic
  term_c = (ulong)(res_low + res_low * 2);
  term_a = ((ulong)(uint)((int)term_b * 2) + 1) - (ulong)((res_low & 0x80000000) == 0);
  if (term_c < res_low * 2) {
    term_a = term_a + 1;
    if ((int)term_a == 0) {
      res_high_val = res_high_val + 1;
    }
  } else {
    i_high = i_high + (int)term_a;
    if (i_high < (int)term_a) {
      res_high_val = res_high_val + 1;
    }
  }
  out_params[2] = term_c; //fixed

  // Block 5: Process in_params[3] and in_params[0]
  temp_u = (uint)(in_params[3] & 0xffff); //fixed
  term_b = (uint)(in_params[0] & 0xffff); //fixed
  term_a = (uint)((in_params[3] >> 0x10) & 0xffff); //fixed
  term_c = (uint)((in_params[0] >> 0x10) & 0xffff); //fixed
  res_mid = (ulong)term_b * term_a;
  carry_val = (long)term_a * term_c;
  res_low = temp_u * (int)term_c + (int)res_mid;
  if (res_low < (uint)res_mid) {
    carry_val = carry_val + 0x10000;
  }
  res_high_val = (ulong)temp_u * (int)term_b + res_low * 0x10000;
  term_a = carry_val + (ulong)(res_low >> 0x10) + (ulong)(res_high_val < res_low * 0x10000);
  temp_u = (uint)(term_a >> 0x1f) & 1;
  term_b = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_high_val & 0x80000000) == 0);
  i_high = i_high + res_high_val * 2;
  if (i_high < res_high_val * 2) {
    term_b = term_b + 1;
    temp_u = temp_u + 1;
  } else {
    res_high_val = res_high_val + (int)term_b;
    if (res_high_val < (int)term_b) {
      temp_u = temp_u + 1;
    }
  }

  // Block 6: Process in_params[2] and in_params[1]
  res_low = (uint)(in_params[2] & 0xffff); //fixed
  term_b = (uint)(in_params[1] & 0xffff); //fixed
  res_high_val = (ulong)((in_params[2] >> 0x10) & 0xffff); //fixed
  term_a = (ulong)((in_params[1] >> 0x10) & 0xffff); //fixed
  res_mid = (ulong)term_b * res_high_val;
  carry_val = (long)res_high_val * term_a;
  res_low = res_low * (int)term_a + (int)res_mid;
  if (res_low < (uint)res_mid) {
    carry_val = carry_val + 0x10000;
  }
  res_high_val = (ulong)res_low * (int)term_b + res_low * 0x10000;
  term_a = carry_val + (ulong)(res_low >> 0x10) + (ulong)(res_high_val < res_low * 0x10000);
  i_low = (uVar2 + 1) - (uint)((term_a & 0x80000000) == 0);
  term_b = (ulong)(i_high + res_high_val * 2);
  term_c = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_high_val & 0x80000000) == 0);
  if (term_b < res_high_val * 2) {
    term_c = term_c + 1;
    i_low = i_low + 1;
  } else {
    res_high_val = res_high_val + (int)term_c;
    if (res_high_val < (int)term_c) {
      i_low = i_low + 1;
    }
  }
  out_params[3] = term_b; //fixed

  // Block 7: Process in_params[2]
  term_b = (ulong)(in_params[2] & 0xffff); //fixed
  term_a = (ulong)((in_params[2] >> 0x10) & 0xffff); //fixed
  product = term_b * term_a;
  i_low = (int)term_b;
  term_b = (product * 0x20000) & 0x1fffe0000;
  res_low = i_low * i_low + (int)term_b;
  term_a = term_a * term_a + (product >> 0xf) + (ulong)(res_low < term_b) + (ulong)((ulong)(res_low + res_high_val) < (ulong)res_low);
  res_low = (uint)(in_params[3] & 0xffff); //fixed
  res_high_val = i_low + (int)term_a;
  term_b = (ulong)(in_params[1] & 0xffff); //fixed
  term_c = (ulong)((in_params[3] >> 0x10) & 0xffff); //fixed
  term_d = (ulong)((in_params[1] >> 0x10) & 0xffff); //fixed
  res_mid = term_b * term_c;
  carry_val = (long)term_c * term_d;
  temp_u = res_low * (int)term_d + (int)res_mid;
  if (temp_u < (uint)res_mid) {
    carry_val = carry_val + 0x10000;
  }
  res_low = res_low * (int)term_b + temp_u * 0x10000;
  term_b = carry_val + (ulong)(temp_u >> 0x10) + (ulong)(res_low < temp_u * 0x10000);
  i_high = ((res_high_val < term_a) + 1) - (uint)((term_b & 0x80000000) == 0);
  term_c = (ulong)(res_low + res_high_val + res_low * 2);
  term_d = ((ulong)(uint)((int)term_b * 2) + 1) - (ulong)((res_low & 0x80000000) == 0);
  if (term_c < res_low * 2) {
    term_d = term_d + 1;
    i_high = i_high + 1;
  } else {
    res_high_val = res_high_val + (int)term_d;
    if (res_high_val < (int)term_d) {
      i_high = i_high + 1;
    }
  }
  out_params[4] = term_c; //fixed

  // Block 8: Process in_params[3] and in_params[2]
  res_low = (uint)(in_params[3] & 0xffff); //fixed
  term_b = (uint)(in_params[2] & 0xffff); //fixed
  term_a = (uint)((in_params[3] >> 0x10) & 0xffff); //fixed
  term_c = (uint)((in_params[2] >> 0x10) & 0xffff); //fixed
  res_mid = (ulong)term_b * term_a;
  carry_val = (long)term_a * term_c;
  temp_u = res_low * (int)term_c + (int)res_mid;
  if (temp_u < (uint)res_mid) {
    carry_val = carry_val + 0x10000;
  }
  res_low = res_low * (int)term_b + temp_u * 0x10000;
  term_a = carry_val + (ulong)(temp_u >> 0x10) + (ulong)(res_low < temp_u * 0x10000);
  temp_u = (uint)(term_a >> 0x1f) & 1;
  term_b = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_low & 0x80000000) == 0);
  term_c = (ulong)(res_high_val + res_low * 2);
  if (term_c < res_low * 2) {
    term_b = term_b + 1;
    temp_u = temp_u + 1;
  } else {
    i_high = i_high + (int)term_b;
    if (term_b <= i_high) {
      // skip
    } else {
      temp_u = temp_u + 1;
    }
  }
  out_params[5] = term_c;

  // Block 9: Final Process in_params[3]
  term_b = (ulong)(in_params[3] & 0xffff); //fixed
  term_a = (ulong)((in_params[3] >> 0x10) & 0xffff); //fixed
  product = term_b * term_a;
  i_low = (int)term_b;
  temp_i = (int)term_a;
  term_a = (product * 0x20000) & 0x1fffe0000;
  res_low = i_low * i_low + (int)term_a;
  out_params[6] = (ulong)(res_low + i_high);
  out_params[7] = (ulong)(temp_i * temp_i + (int)(product >> 0xf) + (uint)(res_low < term_a) + temp_u + (uint)((ulong)(res_low + i_high) < (ulong)res_low));
  return; //fixed
}
