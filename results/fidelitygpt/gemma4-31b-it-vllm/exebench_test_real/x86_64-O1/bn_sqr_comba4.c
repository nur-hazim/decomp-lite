void calculate_metrics(ulong *out_results, ulong *in_params)
{
  int low_val_0;
  uint high_val_0;
  uint low_val_1;
  uint high_val_1;
  uint low_val_2;
  uint high_val_2;
  uint low_val_3;
  uint high_val_3;
  
  ulong prod_0;
  ulong square_sum_0;
  ulong term_0;
  
  low_val_0 = (uint)(in_params[0] & 0xffff);
  high_val_0 = (uint)((in_params[0] >> 0x10) & 0xffff);
  prod_0 = (ulong)low_val_0 * high_val_0;
  term_0 = (prod_0 * 0x20000) & 0x1fffe0000;
  square_sum_0 = (ulong)((int)low_val_0 * (int)low_val_0 + (int)term_0);
  out_results[0] = square_sum_0; //fixed I1

  uint low_val_1_raw = (uint)(in_params[1] & 0xffff);
  uint high_val_1_raw = (uint)((in_params[1] >> 0x10) & 0xffff);
  ulong cross_prod_1 = (ulong)low_val_0 * high_val_1_raw;
  long cross_prod_2 = (long)high_val_1_raw * high_val_0;
  uint sum_cross = (int)low_val_1_raw * (int)high_val_0 + (int)cross_prod_1;
  
  if (sum_cross < cross_prod_1) {
    cross_prod_2 += 0x10000;
  }
  
  ulong combined_1 = (ulong)low_val_1_raw * low_val_0 + (ulong)sum_cross * 0x10000;
  ulong carry_1 = cross_prod_2 + (ulong)(sum_cross >> 0x10) + (ulong)(combined_1 < (ulong)sum_cross * 0x10000);
  uint sign_bit_1 = (uint)(carry_1 >> 0x1f) & 1;
  ulong adj_carry_1 = ((ulong)(uint)((int)carry_1 * 2) + 1) - (ulong)((combined_1 & 0x80000000) == 0);
  
  ulong res_1 = (ulong)((int)(prod_0 >> 0xf) + (int)high_val_0 * (int)high_val_0 + (uint)(square_sum_0 < term_0) + (int)combined_1 * 2);
  if (res_1 < (ulong)(int)combined_1 * 2) {
    ulong temp_carry = adj_carry_1 + 1;
    if (temp_carry == 0) {
      sign_bit_1++;
    } else {
      if (temp_carry > (temp_carry & 0xffffffff)) {
        goto LAB_001011f1;
      }
    }
    sign_bit_1++;
  }
LAB_001011f1:
  out_results[1] = res_1; //fixed I1

  uint low_val_1_fixed = (uint)(in_params[1] & 0xffff);
  uint high_val_1_fixed = (uint)((in_params[1] >> 0x10) & 0xffff);
  ulong prod_1 = (ulong)low_val_1_fixed * high_val_1_fixed;
  ulong term_1 = (prod_1 * 0x20000) & 0x1fffe0000;
  uint square_sum_1 = (int)low_val_1_fixed * (int)low_val_1_fixed + (int)term_1;
  uint combined_sum_1 = square_sum_1 + (uint)adj_carry_1;
  
  ulong res_2_base = (ulong)high_val_1_fixed * high_val_1_fixed + (prod_1 >> 0xf) + (ulong)(square_sum_1 < term_1) + (ulong)((ulong)combined_sum_1 < (ulong)square_sum_1);
  int total_acc_1 = (int)res_2_base + sign_bit_1;
  
  uint low_val_2_raw = (uint)(in_params[2] & 0xffff);
  uint high_val_2_raw = (uint)((in_params[2] >> 0x10) & 0xffff);
  ulong cross_prod_3 = (ulong)low_val_0 * high_val_2_raw;
  long cross_prod_4 = (long)high_val_2_raw * high_val_0;
  uint sum_cross_2 = (int)low_val_2_raw * (int)high_val_0 + (int)cross_prod_3;
  
  if (sum_cross_2 < cross_prod_3) {
    cross_prod_4 += 0x10000;
  }
  
  uint combined_2 = (uint)low_val_2_raw * (int)low_val_0 + sum_cross_2 * 0x10000;
  ulong carry_2 = cross_prod_4 + (ulong)(sum_cross_2 >> 0x10) + (ulong)(combined_2 < sum_cross_2 * 0x10000);
  uint sign_bit_2 = ((uint)(total_acc_1 < res_2_base) + 1) - (uint)((carry_2 & 0x80000000) == 0);
  ulong adj_carry_2 = ((ulong)(uint)((int)carry_2 * 2) + 1) - (ulong)((combined_2 & 0x80000000) == 0);
  ulong res_2 = (ulong)(combined_sum_1 + combined_2 * 2);
  
  if (res_2 < (ulong)combined_2 * 2) {
    adj_carry_2++;
    if ((int)adj_carry_2 == 0) {
      sign_bit_2++;
    }
  } else {
    total_acc_1 = (int)adj_carry_2 + total_acc_1;
    if (total_acc_1 < (int)adj_carry_2) {
      sign_bit_2++;
    }
  }
  out_results[2] = res_2; //fixed I1

  uint low_val_3_raw = (uint)(in_params[3] & 0xffff);
  uint high_val_3_raw = (uint)((in_params[3] >> 0x10) & 0xffff);
  ulong cross_prod_5 = (ulong)low_val_0 * high_val_3_raw;
  long cross_prod_6 = (long)high_val_3_raw * high_val_0;
  uint sum_cross_3 = (int)low_val_3_raw * (int)high_val_0 + (int)cross_prod_5;
  
  if (sum_cross_3 < cross_prod_5) {
    cross_prod_6 += 0x10000;
  }
  
  uint combined_3 = (uint)low_val_3_raw * (int)low_val_0 + sum_cross_3 * 0x10000;
  ulong carry_3 = cross_prod_6 + (ulong)(sum_cross_3 >> 0x10) + (ulong)(combined_3 < sum_cross_3 * 0x10000);
  uint sign_bit_3 = (uint)(carry_3 >> 0x1f) & 1;
  ulong adj_carry_3 = ((ulong)(uint)((int)carry_3 * 2) + 1) - (ulong)((combined_3 & 0x80000000) == 0);
  int total_acc_2 = combined_3 * 2 + total_acc_1;
  
  if (total_acc_2 < combined_3 * 2) {
    adj_carry_3++;
    sign_bit_3++;
  } else {
    sign_bit_2 = (int)adj_carry_3 + sign_bit_2;
    if (sign_bit_2 < (int)adj_carry_3) {
      sign_bit_3++;
    }
  }

  uint low_val_2_fixed = (uint)(in_params[2] & 0xffff);
  uint high_val_2_fixed = (uint)((in_params[2] >> 0x10) & 0xffff);
  ulong cross_prod_7 = (ulong)low_val_1_fixed * high_val_2_fixed;
  long cross_prod_8 = (long)high_val_2_fixed * high_val_1_fixed;
  uint sum_cross_4 = (int)low_val_2_fixed * (int)high_val_1_fixed + (int)cross_prod_7;
  
  if (sum_cross_4 < cross_prod_7) {
    cross_prod_8 += 0x10000;
  }
  
  uint combined_4 = (uint)low_val_2_fixed * (int)low_val_1_fixed + sum_cross_4 * 0x10000;
  ulong carry_4 = cross_prod_8 + (ulong)(sum_cross_4 >> 0x10) + (ulong)(combined_4 < sum_cross_4 * 0x10000);
  int sign_bit_4 = (int)(sign_bit_3 + 1) - (uint)((carry_4 & 0x80000000) == 0);
  ulong adj_carry_4 = ((ulong)(uint)((int)carry_4 * 2) + 1) - (ulong)((combined_4 & 0x80000000) == 0);
  ulong res_3 = (ulong)(total_acc_2 + combined_4 * 2);
  
  if (res_3 < (ulong)combined_4 * 2) {
    adj_carry_4++;
    sign_bit_4++;
  } else {
    sign_bit_2 = (int)adj_carry_4 + sign_bit_2;
    if (sign_bit_2 < (int)adj_carry_4) {
      sign_bit_4++;
    }
  }
  out_results[3] = res_3; //fixed I1

  uint low_val_2_final = (uint)(in_params[2] & 0xffff);
  uint high_val_2_final = (uint)((in_params[2] >> 0x10) & 0xffff);
  ulong prod_2 = (ulong)low_val_2_final * high_val_2_final;
  ulong term_2 = (prod_2 * 0x20000) & 0x1fffe0000;
  uint square_sum_2 = (int)low_val_2_final * (int)low_val_2_final + (int)term_2;
  ulong res_4_base = (ulong)high_val_2_final * high_val_2_final + (prod_2 >> 0xf) + (ulong)(square_sum_2 < term_2) + (ulong)((ulong)(square_sum_2 + sign_bit_2) < (ulong)square_sum_2);
  int total_acc_3 = (int)res_4_base + sign_bit_4;
  
  uint low_val_3_fixed = (uint)(in_params[3] & 0xffff);
  uint high_val_3_fixed = (uint)((in_params[3] >> 0x10) & 0xffff);
  ulong cross_prod_9 = (ulong)low_val_1_fixed * high_val_3_fixed;
  long cross_prod_10 = (long)high_val_3_fixed * high_val_1_fixed;
  uint sum_cross_5 = (int)low_val_3_fixed * (int)high_val_1_fixed + (int)cross_prod_9;
  
  if (sum_cross_5 < cross_prod_9) {
    cross_prod_10 += 0x10000;
  }
  
  uint combined_5 = (uint)low_val_3_fixed * (int)low_val_1_fixed + sum_cross_5 * 0x10000;
  ulong carry_5 = cross_prod_10 + (ulong)(sum_cross_5 >> 0x10) + (ulong)(combined_5 < sum_cross_5 * 0x10000);
  uint sign_bit_5 = ((uint)(total_acc_3 < res_4_base) + 1) - (uint)((carry_5 & 0x80000000) == 0);
  ulong adj_carry_5 = ((ulong)(uint)((int)carry_5 * 2) + 1) - (ulong)((combined_5 & 0x80000000) == 0);
  ulong res_4 = (ulong)(square_sum_2 + sign_bit_2 + combined_5 * 2);
  
  if (res_4 < (ulong)combined_5 * 2) {
    adj_carry_5++;
    sign_bit_5++;
  } else {
    total_acc_3 = (int)adj_carry_5 + total_acc_3;
    if (total_acc_3 < (int)adj_carry_5) {
      sign_bit_5++;
    }
  }
  out_results[4] = res_4; //fixed I1

  uint low_val_3_final = (uint)(in_params[3] & 0xffff);
  uint high_val_3_final = (uint)((in_params[3] >> 0x10) & 0xffff);
  ulong cross_prod_11 = (ulong)low_val_2_final * high_val_3_final;
  long cross_prod_12 = (long)high_val_3_final * high_val_2_final;
  uint sum_cross_6 = (int)low_val_3_final * (int)high_val_2_final + (int)cross_prod_11;
  
  if (sum_cross_6 < cross_prod_11) {
    cross_prod_12 += 0x10000;
  }
  
  uint combined_6 = (uint)low_val_3_final * (int)low_val_2_final + sum_cross_6 * 0x10000;
  ulong carry_6 = cross_prod_12 + (ulong)(sum_cross_6 >> 0x10) + (ulong)(combined_6 < sum_cross_6 * 0x10000);
  uint sign_bit_6 = (uint)(carry_6 >> 0x1f) & 1;
  ulong adj_carry_6 = ((ulong)(uint)((int)carry_6 * 2) + 1) - (ulong)((combined_6 & 0x80000000) == 0);
  ulong res_5 = (ulong)(combined_6 * 2 + total_acc_3);
  
  if (res_5 < (ulong)combined_6 * 2) {
    adj_carry_6++;
    sign_bit_6++;
  } else {
    sign_bit_5 = (int)adj_carry_6 + sign_bit_5;
    if (sign_bit_5 >= (int)adj_carry_6) {
      goto LAB_001015e7;
    }
  }
  sign_bit_6++;
LAB_001015e7:
  out_results[5] = res_5; //fixed I1

  uint low_val_3_end = (uint)(in_params[3] & 0xffff);
  uint high_val_3_end = (uint)((in_params[3] >> 0x10) & 0xffff);
  ulong prod_3 = (ulong)low_val_3_end * high_val_3_end;
  ulong term_3 = (prod_3 * 0x20000) & 0x1fffe0000;
  uint square_sum_3 = (int)low_val_3_end * (int)low_val_3_end + (int)term_3;
  
  out_results[6] = (ulong)(square_sum_3 + sign_bit_5); //fixed I1
  out_results[7] = (ulong)((int)high_val_3_end * (int)high_val_3_end + (int)(prod_3 >> 0xf) + (uint)(square_sum_3 < term_3) + sign_bit_6 + (uint)((ulong)(square_sum_3 + sign_bit_5) < (ulong)square_sum_3)); //fixed I1
}
