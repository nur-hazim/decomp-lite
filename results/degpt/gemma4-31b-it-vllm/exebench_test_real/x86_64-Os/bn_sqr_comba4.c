void calculate_polynomial_square(ulong *result, ulong *input)
{
  ulong temp_val4, temp_val5, temp_val6, temp_val9, temp_val11, temp_val13;
  uint temp_val3, carry_acc, accumulator_low, accumulator_mid;
  int low_half_1, low_half_2;
  long cross_prod_high;

  /* Process first element of param_2: split into 16-bit halves and calculate square/product */
  temp_val6 = *input & 0xffff;
  temp_val5 = (*input >> 0x10) & 0xffff;
  temp_val4 = temp_val6 * temp_val5;
  low_half_2 = (int)temp_val6;
  low_half_1 = (int)temp_val5;
  temp_val5 = (temp_val4 * 0x20000) & 0x1fffe0000;
  temp_val6 = (ulong)(uint)(low_half_2 * low_half_2 + (int)temp_val5);
  *result = temp_val6;
  accumulator_low = (uint)((temp_val4 >> 0xf) + low_half_1 * low_half_1 + (temp_val6 < temp_val5));

  /* Cross-product calculation between param_2[0] and param_2[1] */
  temp_val6 = *input & 0xffff;
  temp_val13 = input[1] & 0xffff;
  temp_val4 = (*input >> 0x10) & 0xffff;
  temp_val5 = (input[1] >> 0x10) & 0xffff;
  temp_val9 = temp_val6 * temp_val5;
  cross_prod_high = temp_val5 * temp_val4;
  temp_val3 = (uint)((int)temp_val13 * (int)temp_val4 + (int)temp_val9);
  if (temp_val3 < temp_val9) cross_prod_high += 0x10000;
  temp_val4 = temp_val13 * temp_val6 + (ulong)(temp_val3 * 0x10000);
  temp_val5 = cross_prod_high + (temp_val3 >> 0x10) + ((temp_val4 & 0xffffffff) < (ulong)(temp_val3 * 0x10000));
  carry_acc = (uint)(temp_val5 >> 0x1f) & 1;
  temp_val5 = ((ulong)(uint)((int)temp_val5 * 2) + 1) - ((temp_val4 & 0x80000000) == 0);
  temp_val3 = (uint)((int)temp_val4 * 2);
  if ((CARRY4(temp_val3, accumulator_low)) && (temp_val5 = temp_val5 + 1, (int)temp_val5 == 0)) {
    carry_acc++;
    temp_val5 = 0x100000000;
  }
  result[1] = (ulong)(temp_val3 + accumulator_low);

  /* Process second element of param_2: square and accumulate */
  temp_val9 = input[1] & 0xffff;
  temp_val4 = (input[1] >> 0x10) & 0xffff;
  temp_val6 = temp_val9 * temp_val4;
  low_half_2 = (int)temp_val9;
  temp_val9 = (temp_val6 * 0x20000) & 0x1fffe0000;
  temp_val3 = (uint)(low_half_2 * low_half_2 + (int)temp_val9);
  accumulator_mid = (uint)((int)temp_val5 + temp_val3);
  temp_val13 = *input & 0xffff;
  temp_val4 = temp_val4 * temp_val4 + (temp_val6 >> 0xf) + (temp_val3 < temp_val9) + (accumulator_mid < temp_val3);
  accumulator_low = (uint)((int)temp_val4 + carry_acc + ((temp_val5 & 0xffffffff) < temp_val5));

  /* Cross-product calculation between param_2[0] and param_2[2] */
  temp_val6 = input[2] & 0xffff;
  temp_val9 = (*input >> 0x10) & 0xffff;
  temp_val5 = (input[2] >> 0x10) & 0xffff;
  temp_val11 = temp_val13 * temp_val5;
  cross_prod_high = temp_val5 * temp_val9;
  temp_val3 = (uint)((int)temp_val6 * (int)temp_val9 + (int)temp_val11);
  if (temp_val3 < temp_val11) cross_prod_high += 0x10000;
  temp_val6 = temp_val6 * temp_val13 + (ulong)(temp_val3 * 0x10000);
  temp_val5 = cross_prod_high + (temp_val3 >> 0x10) + ((temp_val6 & 0xffffffff) < (ulong)(temp_val3 * 0x10000));
  low_half_2 = ((accumulator_low < temp_val4) + 1) - (uint)((temp_val5 & 0x80000000) == 0);
  temp_val5 = ((ulong)(uint)((int)temp_val5 * 2) + 1) - ((temp_val6 & 0x80000000) == 0);
  temp_val3 = (uint)((int)temp_val6 * 2);
  if ((CARRY4(temp_val3, accumulator_mid)) && (temp_val5 = temp_val5 + 1, (int)temp_val5 == 0)) {
    low_half_2++;
    temp_val5 = 0x100000000;
  }
  accumulator_low = (uint)((int)temp_val5 + accumulator_low);
  result[2] = (ulong)(temp_val3 + accumulator_mid);

  /* Cross-product calculation between param_2[0] and param_2[3] */
  temp_val9 = *input & 0xffff;
  temp_val11 = input[3] & 0xffff;
  temp_val6 = (*input >> 0x10) & 0xffff;
  temp_val4 = (input[3] >> 0x10) & 0xffff;
  temp_val13 = temp_val9 * temp_val4;
  cross_prod_high = temp_val4 * temp_val6;
  temp_val3 = (uint)((int)temp_val11 * (int)temp_val6 + (int)temp_val13);
  if (temp_val3 < temp_val13) cross_prod_high += 0x10000;
  temp_val6 = temp_val11 * temp_val9 + (ulong)(temp_val3 * 0x10000);
  temp_val4 = cross_prod_high + (temp_val3 >> 0x10) + ((temp_val6 & 0xffffffff) < (ulong)(temp_val3 * 0x10000));
  carry_acc = (uint)(temp_val4 >> 0x1f) & 1;
  temp_val4 = ((ulong)(uint)((int)temp_val4 * 2) + 1) - ((temp_val6 & 0x80000000) == 0);
  temp_val3 = (uint)((int)temp_val6 * 2);
  accumulator_mid = temp_val3 + accumulator_low;
  if ((CARRY4(temp_val3, accumulator_low)) && (temp_val4 = temp_val4 + 1, (int)temp_val4 == 0)) {
    carry_acc++;
    temp_val4 = 0x100000000;
  }
  accumulator_low = (uint)((int)temp_val4 + low_half_2 + (accumulator_low < temp_val5));

  /* Cross-product calculation between param_2[1] and param_2[2] */
  temp_val13 = input[1] & 0xffff;
  temp_val6 = input[2] & 0xffff;
  temp_val9 = (input[1] >> 0x10) & 0xffff;
  temp_val5 = (input[2] >> 0x10) & 0xffff;
  temp_val11 = temp_val13 * temp_val5;
  cross_prod_high = temp_val5 * temp_val9;
  temp_val3 = (uint)((int)temp_val6 * (int)temp_val9 + (int)temp_val11);
  if (temp_val3 < temp_val11) cross_prod_high += 0x10000;
  temp_val6 = temp_val6 * temp_val13 + (ulong)(temp_val3 * 0x10000);
  temp_val5 = cross_prod_high + (temp_val3 >> 0x10) + ((temp_val6 & 0xffffffff) < (ulong)(temp_val3 * 0x10000));
  low_half_2 = (carry_acc + (accumulator_low < temp_val4) + 1) - (uint)((temp_val5 & 0x80000000) == 0);
  temp_val5 = ((ulong)(uint)((int)temp_val5 * 2) + 1) - ((temp_val6 & 0x80000000) == 0);
  temp_val3 = (uint)((int)temp_val6 * 2);
  if ((CARRY4(temp_val3, accumulator_mid)) && (temp_val5 = temp_val5 + 1, (int)temp_val5 == 0)) {
    low_half_2++;
    temp_val5 = 0x100000000;
  }
  accumulator_low = (uint)((int)temp_val5 + accumulator_low);
  result[3] = (ulong)(temp_val3 + accumulator_mid);

  /* Process third element of param_2: square and accumulate */
  temp_val9 = input[2] & 0xffff;
  temp_val4 = (input[2] >> 0x10) & 0xffff;
  temp_val6 = temp_val9 * temp_val4;
  low_half_1 = (int)temp_val9;
  temp_val9 = (temp_val6 * 0x20000) & 0x1fffe0000;
  temp_val3 = (uint)(low_half_1 * low_half_1 + (int)temp_val9);
  carry_acc = accumulator_low + temp_val3;
  temp_val4 = temp_val4 * temp_val4 + (temp_val6 >> 0xf) + (temp_val3 < temp_val9) + (carry_acc < temp_val3);
  accumulator_low = (uint)((int)temp_val4 + low_half_2 + (accumulator_low < temp_val5));

  /* Cross-product calculation between param_2[1] and param_2[3] */
  temp_val13 = input[1] & 0xffff;
  temp_val6 = input[3] & 0xffff;
  temp_val9 = (input[1] >> 0x10) & 0xffff;
  temp_val5 = (input[3] >> 0x10) & 0xffff;
  temp_val11 = temp_val13 * temp_val5;
  cross_prod_high = temp_val5 * temp_val9;
  temp_val3 = (uint)((int)temp_val6 * (int)temp_val9 + (int)temp_val11);
  if (temp_val3 < temp_val11) cross_prod_high += 0x10000;
  temp_val6 = temp_val6 * temp_val13 + (ulong)(temp_val3 * 0x10000);
  temp_val5 = cross_prod_high + (temp_val3 >> 0x10) + ((temp_val6 & 0xffffffff) < (ulong)(temp_val3 * 0x10000));
  low_half_2 = ((accumulator_low < temp_val4) + 1) - (uint)((temp_val5 & 0x80000000) == 0);
  temp_val5 = ((ulong)(uint)((int)temp_val5 * 2) + 1) - ((temp_val6 & 0x80000000) == 0);
  temp_val3 = (uint)((int)temp_val6 * 2);
  if ((CARRY4(temp_val3, carry_acc)) && (temp_val5 = temp_val5 + 1, (int)temp_val5 == 0)) {
    low_half_2++;
    temp_val5 = 0x100000000;
  }
  accumulator_low = (uint)((int)temp_val5 + accumulator_low);
  result[4] = (ulong)(temp_val3 + carry_acc);

  /* Cross-product calculation between param_2[2] and param_2[3] */
  temp_val9 = input[2] & 0xffff;
  temp_val11 = input[3] & 0xffff;
  temp_val6 = (input[2] >> 0x10) & 0xffff;
  temp_val4 = (input[3] >> 0x10) & 0xffff;
  temp_val13 = temp_val9 * temp_val4;
  cross_prod_high = temp_val4 * temp_val6;
  temp_val3 = (uint)((int)temp_val11 * (int)temp_val6 + (int)temp_val13);
  if (temp_val3 < temp_val13) cross_prod_high += 0x10000;
  temp_val6 = temp_val11 * temp_val9 + (ulong)(temp_val3 * 0x10000);
  temp_val4 = cross_prod_high + (temp_val3 >> 0x10) + ((temp_val6 & 0xffffffff) < (ulong)(temp_val3 * 0x10000));
  carry_acc = (uint)(temp_val4 >> 0x1f) & 1;
  temp_val4 = ((ulong)(uint)((int)temp_val4 * 2) + 1) - ((temp_val6 & 0x80000000) == 0);
  temp_val3 = (uint)((int)temp_val6 * 2);
  if ((CARRY4(temp_val3, accumulator_low)) && (temp_val4 = temp_val4 + 1, (int)temp_val4 == 0)) {
    carry_acc++;
    temp_val4 = 0x100000000;
  }
  accumulator_mid = (uint)(low_half_2 + (accumulator_low < temp_val5) + (int)temp_val4);
  result[5] = (ulong)(temp_val3 + accumulator_low);

  /* Process fourth element of param_2: square and final accumulation */
  temp_val9 = input[3] & 0xffff;
  temp_val5 = (input[3] >> 0x10) & 0xffff;
  temp_val6 = temp_val9 * temp_val5;
  low_half_2 = (int)temp_val9;
  low_half_1 = (int)temp_val5;
  temp_val5 = (temp_val6 * 0x20000) & 0x1fffe0000;
  temp_val3 = (uint)(low_half_2 * low_half_2 + (int)temp_val5);
  temp_val9 = (ulong)(accumulator_mid + temp_val3);
  result[6] = temp_val9;
  result[7] = (ulong)(low_half_1 * low_half_1 + (int)(temp_val6 >> 0xf) + (uint)(temp_val3 < temp_val5) + carry_acc + (accumulator_mid < temp_val4) + (uint)(temp_val9 < temp_val3));
}
