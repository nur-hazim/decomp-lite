void calculate_complex_interactions(ulong *output_buffer, ulong *input_buffer)
{
  uint temp_val_2, accumulator_3, carry_8, temp_val_10, temp_val_13, temp_val_14;
  ulong prod_4, val_5, sum_6, comp_7, mag_12, comp_15, prod_16, comp_17;
  int int_val_1, int_val_11;
  long long_val_9;

  /* Process first element of param_2: Extract 16-bit components and calculate squared magnitude */
  comp_7 = *input_buffer & 0xffff;
  val_5 = (*input_buffer >> 0x10) & 0xffff;
  prod_4 = comp_7 * val_5;
  int_val_1 = (int)val_5;
  val_5 = (prod_4 * 0x20000) & 0x1fffe0000;
  int_val_11 = (int)comp_7;
  mag_12 = (ulong)(uint)(int_val_11 * int_val_11 + (int)val_5);
  *output_buffer = mag_12;

  /* Calculate interaction between param_2[0] and param_2[1] */
  comp_17 = input_buffer[1] & 0xffff;
  sum_6 = (input_buffer[1] >> 0x10) & 0xffff;
  comp_15 = *input_buffer & 0xffff;
  comp_7 = (*input_buffer >> 0x10) & 0xffff;
  prod_16 = comp_15 * sum_6;
  long_val_9 = sum_6 * comp_7;
  accumulator_3 = (int)comp_17 * (int)comp_7 + (int)prod_16;
  if (accumulator_3 < prod_16) long_val_9 += 0x10000;
  comp_7 = comp_17 * comp_15 + (ulong)(accumulator_3 * 0x10000);
  sum_6 = long_val_9 + (ulong)(accumulator_3 >> 0x10) + (ulong)((comp_7 & 0xffffffff) < (ulong)(accumulator_3 * 0x10000));
  accumulator_3 = (uint)(sum_6 >> 0x1f) & 1;
  sum_6 = ((ulong)(uint)((int)sum_6 * 2) + 1) - (ulong)((comp_7 & 0x80000000) == 0);
  carry_8 = (int)comp_7 * 2;
  val_5 = (ulong)((int)(prod_4 >> 0xf) + int_val_1 * int_val_1 + (uint)(mag_12 < val_5) + carry_8);
  if (val_5 < carry_8) {
    prod_4 = sum_6 + 1;
    if ((int)prod_4 != 0 && prod_4 > (prod_4 & 0xffffffff)) {
      accumulator_3++;
    } else if ((int)prod_4 == 0) {
      accumulator_3++;
    } else {
      accumulator_3++;
    }
  }
  output_buffer[1] = val_5;

  /* Process second element of param_2: Squared magnitude and accumulation */
  mag_12 = input_buffer[1] & 0xffff;
  val_5 = (input_buffer[1] >> 0x10) & 0xffff;
  prod_4 = mag_12 * val_5;
  comp_7 = (prod_4 * 0x20000) & 0x1fffe0000;
  int_val_11 = (int)mag_12;
  carry_8 = int_val_11 * int_val_11 + (int)comp_7;
  temp_val_10 = carry_8 + (int)sum_6;
  val_5 = val_5 * val_5 + (prod_4 >> 0xf) + (ulong)(carry_8 < comp_7) + (ulong)((ulong)temp_val_10 < (ulong)carry_8);
  accumulator_3 = (int)val_5 + accumulator_3;

  /* Calculate interaction between param_2[0] and param_2[2] */
  carry_8 = (uint)input_buffer[2] & 0xffff;
  comp_7 = (input_buffer[2] >> 0x10) & 0xffff;
  mag_12 = *input_buffer & 0xffff;
  prod_4 = (*input_buffer >> 0x10) & 0xffff;
  sum_6 = mag_12 * comp_7;
  long_val_9 = comp_7 * prod_4;
  temp_val_2 = carry_8 * (int)prod_4 + (int)sum_6;
  if (temp_val_2 < sum_6) long_val_9 += 0x10000;
  temp_val_13 = carry_8 * (int)mag_12 + temp_val_2 * 0x10000;
  prod_4 = long_val_9 + (ulong)(temp_val_2 >> 0x10) + (ulong)(temp_val_13 < temp_val_2 * 0x10000);
  carry_8 = ((accumulator_3 < val_5) + 1) - (uint)((prod_4 & 0x80000000) == 0);
  val_5 = ((ulong)(uint)((int)prod_4 * 2) + 1) - (ulong)((temp_val_13 & 0x80000000) == 0);
  prod_4 = (ulong)(temp_val_10 + temp_val_13 * 2);
  if ((prod_4 < temp_val_13 * 2) && (val_5 = val_5 + 1, (int)val_5 == 0)) {
    carry_8 += 2;
  } else {
    accumulator_3 = (int)val_5 + accumulator_3;
    if (accumulator_3 < val_5) carry_8 += 2;
  }
  output_buffer[2] = prod_4;

  /* Calculate interaction between param_2[0] and param_2[3] */
  temp_val_2 = (uint)input_buffer[3] & 0xffff;
  val_5 = (input_buffer[3] >> 0x10) & 0xffff;
  comp_7 = *input_buffer & 0xffff;
  prod_4 = (*input_buffer >> 0x10) & 0xffff;
  mag_12 = comp_7 * val_5;
  long_val_9 = val_5 * prod_4;
  temp_val_10 = temp_val_2 * (int)prod_4 + (int)mag_12;
  if (temp_val_10 < mag_12) long_val_9 += 0x10000;
  temp_val_13 = temp_val_2 * (int)comp_7 + temp_val_10 * 0x10000;
  val_5 = long_val_9 + (ulong)(temp_val_10 >> 0x10) + (ulong)(temp_val_13 < temp_val_10 * 0x10000);
  temp_val_2 = (uint)(val_5 >> 0x1f) & 1;
  val_5 = ((ulong)(uint)((int)val_5 * 2) + 1) - (ulong)((temp_val_13 & 0x80000000) == 0);
  accumulator_3 = temp_val_13 * 2 + accumulator_3;
  if ((accumulator_3 < temp_val_13 * 2) && (val_5 = val_5 + 1, (int)val_5 == 0)) {
    temp_val_2 += 2;
  } else {
    carry_8 = (int)val_5 + carry_8;
    if (carry_8 < val_5) temp_val_2 += 2;
  }

  /* Calculate interaction between param_2[1] and param_2[2] */
  temp_val_10 = (uint)input_buffer[2] & 0xffff;
  prod_4 = (input_buffer[2] >> 0x10) & 0xffff;
  comp_7 = input_buffer[1] & 0xffff;
  val_5 = (input_buffer[1] >> 0x10) & 0xffff;
  mag_12 = comp_7 * prod_4;
  long_val_9 = prod_4 * val_5;
  temp_val_13 = temp_val_10 * (int)val_5 + (int)mag_12;
  if (temp_val_13 < mag_12) long_val_9 += 0x10000;
  temp_val_10 = temp_val_10 * (int)comp_7 + temp_val_13 * 0x10000;
  val_5 = long_val_9 + (ulong)(temp_val_13 >> 0x10) + (ulong)(temp_val_10 < temp_val_13 * 0x10000);
  int_val_11 = (temp_val_2 + 1) - (uint)((val_5 & 0x80000000) == 0);
  val_5 = ((ulong)(uint)((int)val_5 * 2) + 1) - (ulong)((temp_val_10 & 0x80000000) == 0);
  prod_4 = (ulong)(accumulator_3 + temp_val_10 * 2);
  if ((prod_4 < temp_val_10 * 2) && (val_5 = val_5 + 1, (int)val_5 == 0)) {
    int_val_11 += 2;
  } else {
    carry_8 = (int)val_5 + carry_8;
    if (carry_8 < val_5) int_val_11 += 2;
  }
  output_buffer[3] = prod_4;

  /* Process third element of param_2: Squared magnitude and accumulation */
  mag_12 = input_buffer[2] & 0xffff;
  val_5 = (input_buffer[2] >> 0x10) & 0xffff;
  prod_4 = mag_12 * val_5;
  comp_7 = (prod_4 * 0x20000) & 0x1fffe0000;
  int_val_1 = (int)mag_12;
  temp_val_13 = int_val_1 * int_val_1 + (int)comp_7;
  val_5 = val_5 * val_5 + (prod_4 >> 0xf) + (ulong)(temp_val_13 < comp_7) + (ulong)((ulong)(temp_val_13 + carry_8) < (ulong)temp_val_13);
  temp_val_10 = (int)val_5 + int_val_11;

  /* Calculate interaction between param_2[1] and param_2[3] */
  accumulator_3 = (uint)input_buffer[3] & 0xffff;
  comp_7 = (input_buffer[3] >> 0x10) & 0xffff;
  mag_12 = input_buffer[1] & 0xffff;
  prod_4 = (input_buffer[1] >> 0x10) & 0xffff;
  sum_6 = mag_12 * comp_7;
  long_val_9 = comp_7 * prod_4;
  temp_val_2 = accumulator_3 * (int)prod_4 + (int)sum_6;
  if (temp_val_2 < sum_6) long_val_9 += 0x10000;
  temp_val_14 = accumulator_3 * (int)mag_12 + temp_val_2 * 0x10000;
  prod_4 = long_val_9 + (ulong)(temp_val_2 >> 0x10) + (ulong)(temp_val_14 < temp_val_2 * 0x10000);
  accumulator_3 = ((temp_val_10 < val_5) + 1) - (uint)((prod_4 & 0x80000000) == 0);
  val_5 = ((ulong)(uint)((int)prod_4 * 2) + 1) - (ulong)((temp_val_14 & 0x80000000) == 0);
  prod_4 = (ulong)(temp_val_13 + carry_8 + temp_val_14 * 2);
  if ((prod_4 < temp_val_14 * 2) && (val_5 = val_5 + 1, (int)val_5 == 0)) {
    accumulator_3 += 2;
  } else {
    temp_val_10 = (int)val_5 + temp_val_10;
    if (temp_val_10 < val_5) accumulator_3 += 2;
  }
  output_buffer[4] = prod_4;

  /* Calculate interaction between param_2[2] and param_2[3] */
  carry_8 = (uint)input_buffer[3] & 0xffff;
  val_5 = (input_buffer[3] >> 0x10) & 0xffff;
  comp_7 = input_buffer[2] & 0xffff;
  prod_4 = (input_buffer[2] >> 0x10) & 0xffff;
  mag_12 = comp_7 * val_5;
  long_val_9 = val_5 * prod_4;
  temp_val_2 = carry_8 * (int)prod_4 + (int)mag_12;
  if (temp_val_2 < mag_12) long_val_9 += 0x10000;
  temp_val_13 = carry_8 * (int)comp_7 + temp_val_2 * 0x10000;
  val_5 = long_val_9 + (ulong)(temp_val_2 >> 0x10) + (ulong)(temp_val_13 < temp_val_2 * 0x10000);
  carry_8 = (uint)(val_5 >> 0x1f) & 1;
  val_5 = ((ulong)(uint)((int)val_5 * 2) + 1) - (ulong)((temp_val_13 & 0x80000000) == 0);
  prod_4 = (ulong)(temp_val_13 * 2 + temp_val_10);
  if ((prod_4 < temp_val_13 * 2) && (val_5 = val_5 + 1, (int)val_5 == 0)) {
    carry_8++;
  } else {
    accumulator_3 = (int)val_5 + accumulator_3;
    if (val_5 > accumulator_3) carry_8++;
  }
  output_buffer[5] = prod_4;

  /* Process fourth element of param_2: Squared magnitude and final output */
  comp_7 = input_buffer[3] & 0xffff;
  val_5 = (input_buffer[3] >> 0x10) & 0xffff;
  prod_4 = comp_7 * val_5;
  int_val_1 = (int)val_5;
  val_5 = (prod_4 * 0x20000) & 0x1fffe0000;
  int_val_11 = (int)comp_7;
  temp_val_2 = int_val_11 * int_val_11 + (int)val_5;
  output_buffer[6] = (ulong)(temp_val_2 + accumulator_3);
  output_buffer[7] = (ulong)(int_val_1 * int_val_1 + (int)(prod_4 >> 0xf) + (uint)(temp_val_2 < val_5) + carry_8 + (uint)((ulong)(temp_val_2 + accumulator_3) < (ulong)temp_val_2));
}
