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
  
  term_d = res_low * res_mid;
  carry_val = (long)(res_mid * term_c);
  sum_low = (uint)((int)res_high_val * (int)term_c + (int)term_d);
  
  if (sum_low < (uint)term_d) {
    carry_val += 0x10000;
  }
  
  res_full = (res_high_val * res_low) + ((ulong)sum_low * 0x10000);
  res_mid = carry_val + (ulong)(sum_low >> 0x10) + (ulong)((res_full & 0xffffffff) < ((ulong)sum_low * 0x10000));
  sum_low = (uint)res_full * 2;
  term_a = (ulong)((int)(product >> 0xf) + temp_i * temp_i + (uint)(term_b < (ulong)((int)res_mid * 2)) + sum_low);
  
  uint flag = (uint)(res_mid >> 0x1f) & 1;
  res_full = ((ulong)(uint)((int)res_mid * 2) + 1) - (ulong)((res_full & 0x80000000) == 0);
  
  if (term_a < sum_low) {
    res_full = res_full + 1;
    if ((int)res_full == 0) {
      flag++;
    } else {
      flag++;
    }
  }
  out_params[1] = term_a; //fixed

  // Block 3: Process in_params[1]
  term_b = in_params[1] & 0xffff; //fixed
  term_a = (in_params[1] >> 0x10) & 0xffff; //fixed
  product = term_b * term_a;
  i_low = (int)term_b;
  term_b = (product * 0x20000) & 0x1fffe0000;
  sum_low = i_low * i_low + (int)term_b;
  res_low = sum_low + (int)res_full;
  term_a = term_a * term_a + (product >> 0xf) + (ulong)(sum_low < term_b) + (ulong)((ulong)res_low < (ulong)sum_low);
  flag = flag + (int)term_a;

  // Block 4: Process in_params[2] and in_params[0]
  val_low = (uint)(in_params[2] & 0xffff); //fixed
  term_b = (uint)(in_params[0] & 0xffff); //fixed
  val_high = (uint)((in_params[2] >> 0x10) & 0xffff); //fixed
  term_c = (uint)((in_params[0] >> 0x10) & 0xffff); //fixed
  
  res_mid = (ulong)term_b * val_high;
  carry_val = (long)(val_high * term_c);
  res_low = val_low * (int)term_c + (int)res_mid;
  
  if (res_low < (int)res_mid) {
    carry_val += 0x10000;
  }
  
  res_high_val = (ulong)val_low * (int)term_b + (ulong)res_low * 0x10000;
  res_mid = carry_val + (ulong)(res_low >> 0x10) + (ulong)(res_high_val < (ulong)res_low * 0x10000);
  
  uint loop_flag = ((flag < (uint)term_a) + 1) - (uint)((res_mid & 0x80000000) == 0);
  term_c = (ulong)(res_low + res_high_val * 2);
  term_a = ((ulong)(uint)((int)res_mid * 2) + 1) - (ulong)((res_high_val & 0x80000000) == 0);
  
  if ((term_c < res_high_val * 2)) {
    term_a++;
    if ((int)term_a == 0) {
      loop_flag++;
      loop_flag++;
    }
  } else {
    flag = flag + (int)term_a;
    if (flag < (uint)term_a) {
      loop_flag++;
    }
  }
  out_params[2] = term_c; //fixed

  // Block 5: Process in_params[3] and in_params[0]
  val_low = (uint)(in_params[3] & 0xffff); //fixed
  term_b = (uint)(in_params[0] & 0xffff); //fixed
  val_high = (uint)((in_params[3] >> 0x10) & 0xffff); //fixed
  term_c = (uint)((in_params[0] >> 0x10) & 0xffff); //fixed
  
  product = (ulong)term_b * val_high;
  carry_val = (long)(val_high * term_c);
  res_low = val_low * (int)term_c + (int)product;
  
  if (res_low < (int)product) {
    carry_val += 0x10000;
  }
  
  res_high_val = (ulong)val_low * (int)term_b + (ulong)res_low * 0x10000;
  term_a = carry_val + (ulong)(res_low >> 0x10) + (ulong)(res_high_val < (ulong)res_low * 0x10000);
  
  uint flag2 = (uint)(term_a >> 0x1f) & 1;
  term_a = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_high_val & 0x80000000) == 0);
  flag = flag + res_high_val * 2;
  
  if ((flag < res_high_val * 2)) {
    term_a++;
    if ((int)term_a == 0) {
      flag2++;
      flag2++;
    }
  } else {
    loop_flag = loop_flag + (int)term_a;
    if (loop_flag < (uint)term_a) {
      flag2++;
    }
  }

  // Block 6: Process in_params[2] and in_params[1]
  res_low = (uint)(in_params[2] & 0xffff); //fixed
  term_b = (uint)(in_params[1] & 0xffff); //fixed
  val_high = (uint)((in_params[2] >> 0x10) & 0xffff); //fixed
  term_a = (uint)((in_params[1] >> 0x10) & 0xffff); //fixed
  
  product = (ulong)term_b * val_high;
  carry_val = (long)(val_high * term_a);
  res_high_val = (ulong)res_low * (int)term_a + (ulong)product;
  
  if (res_high_val < product) {
    carry_val += 0x10000;
  }
  
  res_full = (ulong)res_low * (int)term_b + (ulong)res_high_val * 0x10000;
  term_a = carry_val + (ulong)(res_high_val >> 0x10) + (ulong)(res_full < (ulong)res_high_val * 0x10000);
  
  int flag3 = (int)((flag2 + 1) - (uint)((term_a & 0x80000000) == 0));
  term_c = (ulong)(flag + res_full * 2);
  term_a = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_full & 0x80000000) == 0);
  
  if ((term_c < res_full * 2)) {
    term_a++;
    if ((int)term_a == 0) {
      flag3++;
      flag3++;
    }
  } else {
    loop_flag = loop_flag + (int)term_a;
    if (loop_flag < (uint)term_a) {
      flag3++;
    }
  }
  out_params[3] = term_c; //fixed

  // Block 7: Process in_params[2]
  term_b = (ulong)(in_params[2] & 0xffff); //fixed
  term_a = (ulong)((in_params[2] >> 0x10) & 0xffff); //fixed
  product = term_b * term_a;
  i_low = (int)term_b;
  term_b = (product * 0x20000) & 0x1fffe0000;
  res_low = i_low * i_low + (int)term_b;
  term_a = term_a * term_a + (product >> 0xf) + (ulong)(res_low < term_b) + (ulong)((ulong)(res_low + loop_flag) < (ulong)res_low);
  
  val_low = (uint)(in_params[3] & 0xffff); //fixed
  res_high_val = (ulong)flag3 + (int)term_a;
  term_b = (uint)(in_params[1] & 0xffff); //fixed
  val_high = (uint)((in_params[3] >> 0x10) & 0xffff); //fixed
  term_c = (uint)((in_params[1] >> 0x10) & 0xffff); //fixed
  
  product = (ulong)term_b * val_high;
  carry_val = (long)(val_high * term_c);
  res_low = val_low * (int)term_c + (int)product;
  
  if (res_low < (int)product) {
    carry_val += 0x10000;
  }
  
  res_full = (ulong)val_low * (int)term_b + (ulong)res_low * 0x10000;
  term_a = carry_val + (ulong)(res_low >> 0x10) + (ulong)(res_full < (ulong)res_low * 0x10000);
  
  uint flag4 = ((res_high_val < (ulong)term_a) + 1) - (uint)((term_a & 0x80000000) == 0);
  term_c = (ulong)(res_low + loop_flag + res_full * 2);
  term_a = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_full & 0x80000000) == 0);
  
  if ((term_c < res_full * 2)) {
    term_a++;
    if ((int)term_a == 0) {
      flag4++;
      flag4++;
    }
  } else {
    res_high_val = res_high_val + (int)term_a;
    if (res_high_val < (ulong)term_a) {
      flag4++;
    }
  }
  out_params[4] = term_c; //fixed

  // Block 8: Process in_params[3] and in_params[2]
  val_low = (uint)(in_params[3] & 0xffff); //fixed
  term_b = (uint)(in_params[2] & 0xffff); //fixed
  val_high = (uint)((in_params[3] >> 0x10) & 0xffff); //fixed
  term_c = (uint)((in_params[2] >> 0x10) & 0xffff); //fixed
  
  product = (ulong)term_b * val_high;
  carry_val = (long)(val_high * term_c);
  res_low = val_low * (int)term_c + (int)product;
  
  if (res_low < (int)product) {
    carry_val += 0x10000;
  }
  
  res_full = (ulong)val_low * (int)term_b + (ulong)res_low * 0x10000;
  term_a = carry_val + (ulong)(res_low >> 0x10) + (ulong)(res_full < (ulong)res_low * 0x10000);
  
  uint flag5 = (uint)(term_a >> 0x1f) & 1;
  term_a = ((ulong)(uint)((int)term_a * 2) + 1) - (ulong)((res_full & 0x80000000) == 0);
  term_c = (ulong)(res_high_val + res_full * 2);
  
  if ((term_c < res_full * 2)) {
    term_a++;
    if ((int)term_a == 0) {
      flag5++;
    }
  } else {
    flag4 = flag4 + (int)term_a;
    if (term_a <= flag4) {
      // jump to end
    } else {
      flag5++;
    }
  }
  out_params[5] = term_c;

  // Final Block: Process in_params[3]
  term_b = (uint)(in_params[3] & 0xffff); //fixed
  term_a = (uint)((in_params[3] >> 0x10) & 0xffff); //fixed
  product = (ulong)term_b * term_a;
  i_low = (int)term_b;
  temp_i = (int)term_a;
  term_a = (product * 0x20000) & 0x1fffe0000;
  res_low = i_low * i_low + (int)term_a;
  
  out_params[6] = (ulong)(res_low + flag4);
  out_params[7] = (ulong)(temp_i * temp_i + (int)(product >> 0xf) + (uint)(res_low < (ulong)term_a) + flag5 + (uint)((ulong)(res_low + flag4) < (ulong)res_low));
  
  return; //fixed
}
