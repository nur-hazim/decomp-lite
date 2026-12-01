\*
void FUN_001010f9(ulong *output_buffer, ulong *input_buffer)
{
  int temp_int_1;
  uint temp_uint_2;
  ulong temp_ulong_3;
  uint temp_uint_4;
  ulong temp_ulong_5;
  ulong temp_ulong_6;
  ulong temp_ulong_7;
  uint temp_uint_8;
  long temp_long_9;
  uint temp_uint_10;
  int temp_int_11;
  ulong temp_ulong_12;
  uint temp_uint_13;
  uint temp_uint_14;
  ulong temp_ulong_15;
  ulong temp_ulong_16;
  ulong temp_ulong_17;

  /* Extract low and high 16-bit words from param_2[0] and calculate initial product */
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_6 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_6;
  temp_ulong_6 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_11 = (int)temp_ulong_7;
  temp_ulong_12 = (ulong)(uint)(temp_int_11 * temp_int_11 + (int)temp_ulong_6);
  *output_buffer = temp_ulong_12; // Store result in param_1[0]

  /* Complex arithmetic involving param_2[1] and param_2[0] */
  temp_ulong_17 = input_buffer[1] & 0xffff;
  temp_ulong_3 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_15 = *input_buffer & 0xffff;
  temp_ulong_7 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_16 = temp_ulong_15 * temp_ulong_3;
  temp_long_9 = temp_ulong_3 * temp_ulong_7;
  temp_uint_4 = (int)temp_ulong_17 * (int)temp_ulong_7 + (int)temp_ulong_16;
  if (temp_uint_4 < temp_ulong_16) temp_long_9 += 0x10000;
  temp_ulong_7 = temp_ulong_17 * temp_ulong_15 + (ulong)(temp_uint_4 * 0x10000);
  temp_ulong_3 = temp_long_9 + (ulong)(temp_uint_4 >> 0x10) + (ulong)((temp_ulong_7 & 0xffffffff) < (ulong)(temp_uint_4 * 0x10000));
  temp_uint_4 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_ulong_7 & 0x80000000) == 0);
  temp_uint_8 = (int)temp_ulong_7 * 2;
  temp_ulong_6 = (ulong)((int)(temp_ulong_5 >> 0xf) + temp_int_1 * temp_int_1 + (uint)(temp_ulong_12 < temp_ulong_6) + temp_uint_8);
  if (temp_ulong_6 < temp_uint_8) {
    temp_ulong_5 = temp_ulong_3 + 1;
    if ((int)temp_ulong_5 != 0 && temp_ulong_5 > (temp_ulong_5 & 0xffffffff)) {
      temp_ulong_3 = temp_ulong_5 & 0xffffffff;
      temp_uint_4++;
    } else if ((int)temp_ulong_5 == 0) {
      temp_uint_4++;
    } else {
      temp_ulong_3 = temp_ulong_5 & 0xffffffff;
    }
  }
  output_buffer[1] = temp_ulong_6; // Store result in param_1[1]

  /* Arithmetic involving param_2[1] and accumulated values */
  temp_ulong_12 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_11 = (int)temp_ulong_12;
  temp_uint_8 = temp_int_11 * temp_int_11 + (int)temp_ulong_7;
  temp_uint_10 = temp_uint_8 + (int)temp_ulong_3;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_8 < temp_ulong_7) + (ulong)((ulong)temp_uint_10 < (ulong)temp_uint_8);
  temp_uint_4 = (int)temp_ulong_6 + temp_uint_4;

  /* Arithmetic involving param_2[2] and param_2[0] */
  temp_uint_8 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_7 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_12 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_8 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_8 = ((temp_uint_4 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_10 + temp_uint_13 * 2);
  if ((temp_ulong_5 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_8 += 2;
  } else {
    temp_uint_4 = (int)temp_ulong_6 + temp_uint_4;
    if (temp_uint_4 < temp_ulong_6) temp_uint_8 += 2;
  }
  output_buffer[2] = temp_ulong_5; // Store result in param_1[2]

  /* Arithmetic involving param_2[3] and param_2[0] */
  temp_uint_2 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_6 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_6;
  temp_long_9 = temp_ulong_6 * temp_ulong_5;
  temp_uint_10 = temp_uint_2 * (int)temp_ulong_5 + (int)temp_ulong_12;
  if (temp_uint_10 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_10 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_10 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_10 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 * 2 + temp_uint_4;
  if ((temp_uint_4 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_uint_2 += 2;
  }

  /* Arithmetic involving param_2[2] and param_2[1] */
  temp_uint_10 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_5 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_13 = temp_uint_10 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_13 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_10 = temp_uint_10 * (int)temp_ulong_7 + temp_uint_13 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_13 >> 0x10) + (ulong)(temp_uint_10 < temp_uint_13 * 0x10000);
  temp_int_11 = (temp_uint_2 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_10 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_10 * 2);
  if ((temp_ulong_5 < temp_uint_10 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }
  output_buffer[3] = temp_ulong_5; // Store result in param_1[3]

  /* Arithmetic involving param_2[2] and param_2[3] */
  temp_ulong_12 = input_buffer[2] & 0xffff;
  temp_ulong_6 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_1 = (int)temp_ulong_12;
  temp_uint_13 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_13 < temp_ulong_7) + (ulong)((ulong)(temp_uint_13 + temp_uint_8) < (ulong)temp_uint_13);
  temp_uint_10 = (int)temp_ulong_6 + temp_int_11;
  temp_uint_4 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_7 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_12 = input_buffer[1] & 0xffff;
  temp_ulong_5 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_14 = temp_uint_4 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_14 < temp_uint_2 * 0x10000);
  temp_int_11 = ((temp_uint_10 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_14 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 + temp_uint_8 + temp_uint_14 * 2;
  if ((temp_uint_4 < temp_uint_14 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_int_11 += 2;
  }

  /* Arithmetic involving param_2[4] and param_2[0] */
  temp_uint_8 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_6 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_8 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_8 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_13 * 2);
  if ((temp_ulong_5 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_8 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_uint_8 += 2;
  }
  output_buffer[4] = temp_ulong_5; // Store result in param_1[4]

  /* Arithmetic involving param_2[5] and param_2[0] */
  temp_uint_4 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_6 = input_buffer[5] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_6;
  temp_long_9 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_13 * 2 + temp_uint_10;
  if ((temp_uint_10 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_uint_4 += 2;
  }

  /* Arithmetic involving param_2[4] and param_2[1] */
  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_13 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_13 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_13 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_13 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_13 * 0x10000);
  temp_int_11 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_10 + temp_uint_2 * 2;
  if ((temp_uint_10 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }

  /* Arithmetic involving param_2[3] and param_2[2] */
  temp_uint_4 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_5 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[2] & 0xffff;
  temp_ulong_6 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_11 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_10 + temp_uint_4 * 2);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }
  output_buffer[5] = temp_ulong_5; // Store result in param_1[5]

  /* Arithmetic involving param_2[3] and param_2[4] */
  temp_ulong_12 = input_buffer[3] & 0xffff;
  temp_ulong_6 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_1 = (int)temp_ulong_12;
  temp_uint_13 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_13 < temp_ulong_7) + (ulong)((ulong)(temp_uint_13 + temp_uint_8) < (ulong)temp_uint_13);
  temp_uint_10 = (int)temp_ulong_6 + temp_int_11;
  temp_uint_4 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_7 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_12 = input_buffer[1] & 0xffff;
  temp_ulong_5 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_14 = temp_uint_4 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_14 < temp_uint_2 * 0x10000);
  temp_int_11 = ((temp_uint_10 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_14 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 + temp_uint_8 + temp_uint_14 * 2;
  if ((temp_uint_4 < temp_uint_14 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_int_11 += 2;
  }

  /* Arithmetic involving param_2[4] and param_2[0] (Second Pass) */
  temp_uint_8 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_6 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_8 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_8 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_13 * 2);
  if ((temp_ulong_5 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_8 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_uint_8 += 2;
  }
  output_buffer[4] = temp_ulong_5; // Overwrite param_1[4]

  /* Arithmetic involving param_2[5] and param_2[0] (Second Pass) */
  temp_uint_4 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_6 = input_buffer[5] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_6;
  temp_long_9 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_13 * 2 + temp_uint_10;
  if ((temp_uint_10 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_uint_4 += 2;
  }

  /* Arithmetic involving param_2[4] and param_2[1] (Second Pass) */
  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_13 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_13 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_13 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_13 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_13 * 0x10000);
  temp_int_11 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_10 + temp_uint_2 * 2;
  if ((temp_uint_10 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }

  /* Arithmetic involving param_2[3] and param_2[2] (Second Pass) */
  temp_uint_4 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_5 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[2] & 0xffff;
  temp_ulong_6 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_11 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_10 + temp_uint_4 * 2);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }
  output_buffer[5] = temp_ulong_5; // Overwrite param_1[5]

  /* Arithmetic involving param_2[3] and param_2[4] (Second Pass) */
  temp_ulong_12 = input_buffer[3] & 0xffff;
  temp_ulong_6 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_1 = (int)temp_ulong_12;
  temp_uint_13 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_13 < temp_ulong_7) + (ulong)((ulong)(temp_uint_13 + temp_uint_8) < (ulong)temp_uint_13);
  temp_uint_10 = (int)temp_ulong_6 + temp_int_11;
  temp_uint_4 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_7 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_12 = input_buffer[2] & 0xffff;
  temp_ulong_5 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_14 = temp_uint_4 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_14 < temp_uint_2 * 0x10000);
  temp_int_11 = ((temp_uint_10 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_14 & 0x80000000) == 0);
  temp_uint_4 = uVar1*\ 
 

void FUN_001010f9(ulong *output_buffer, ulong *input_buffer)
{
  int temp_int_1;
  uint temp_uint_2;
  ulong temp_ulong_3;
  uint temp_uint_4;
  ulong temp_ulong_5;
  ulong temp_ulong_6;
  ulong temp_ulong_7;
  uint temp_uint_8;
  long temp_long_9;
  uint temp_uint_10;
  int temp_int_11;
  ulong temp_ulong_12;
  uint temp_uint_13;
  uint temp_uint_14;
  ulong temp_ulong_15;
  ulong temp_ulong_16;
  ulong temp_ulong_17;

  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_6 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_6;
  temp_ulong_6 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_11 = (int)temp_ulong_7;
  temp_ulong_12 = (ulong)(uint)(temp_int_11 * temp_int_11 + (int)temp_ulong_6);
  *output_buffer = temp_ulong_12;

  temp_ulong_17 = input_buffer[1] & 0xffff;
  temp_ulong_3 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_15 = *input_buffer & 0xffff;
  temp_ulong_7 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_16 = temp_ulong_15 * temp_ulong_3;
  temp_long_9 = temp_ulong_3 * temp_ulong_7;
  temp_uint_4 = (int)temp_ulong_17 * (int)temp_ulong_7 + (int)temp_ulong_16;
  if (temp_uint_4 < temp_ulong_16) temp_long_9 += 0x10000;
  temp_ulong_7 = temp_ulong_17 * temp_ulong_15 + (ulong)(temp_uint_4 * 0x10000);
  temp_ulong_3 = temp_long_9 + (ulong)(temp_uint_4 >> 0x10) + (ulong)((temp_ulong_7 & 0xffffffff) < (ulong)(temp_uint_4 * 0x10000));
  temp_uint_4 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_ulong_7 & 0x80000000) == 0);
  temp_uint_8 = (int)temp_ulong_7 * 2;
  temp_ulong_6 = (ulong)((int)(temp_ulong_5 >> 0xf) + temp_int_1 * temp_int_1 + (uint)(temp_ulong_12 < temp_ulong_6) + temp_uint_8);
  if (temp_ulong_6 < temp_uint_8) {
    temp_ulong_5 = temp_ulong_3 + 1;
    if ((int)temp_ulong_5 != 0 && temp_ulong_5 > (temp_ulong_5 & 0xffffffff)) {
      temp_ulong_3 = temp_ulong_5 & 0xffffffff;
      temp_uint_4++;
    } else if ((int)temp_ulong_5 == 0) {
      temp_uint_4++;
    } else {
      temp_ulong_3 = temp_ulong_5 & 0xffffffff;
    }
  }
  output_buffer[1] = temp_ulong_6;

  temp_ulong_12 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_11 = (int)temp_ulong_12;
  temp_uint_8 = temp_int_11 * temp_int_11 + (int)temp_ulong_7;
  temp_uint_10 = temp_uint_8 + (int)temp_ulong_3;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_8 < temp_ulong_7) + (ulong)((ulong)temp_uint_10 < (ulong)temp_uint_8);
  temp_uint_4 = (int)temp_ulong_6 + temp_uint_4;

  temp_uint_8 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_7 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_12 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_8 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_8 = ((temp_uint_4 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_10 + temp_uint_13 * 2);
  if ((temp_ulong_5 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_8 += 2;
  } else {
    temp_uint_4 = (int)temp_ulong_6 + temp_uint_4;
    if (temp_uint_4 < temp_ulong_6) temp_uint_8 += 2;
  }
  output_buffer[2] = temp_ulong_5;

  temp_uint_2 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_6 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_6;
  temp_long_9 = temp_ulong_6 * temp_ulong_5;
  temp_uint_10 = temp_uint_2 * (int)temp_ulong_5 + (int)temp_ulong_12;
  if (temp_uint_10 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_10 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_10 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_10 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 * 2 + temp_uint_4;
  if ((temp_uint_4 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_uint_2 += 2;
  }

  temp_uint_10 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_5 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_13 = temp_uint_10 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_13 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_10 = temp_uint_10 * (int)temp_ulong_7 + temp_uint_13 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_13 >> 0x10) + (ulong)(temp_uint_10 < temp_uint_13 * 0x10000);
  temp_int_11 = (temp_uint_2 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_10 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_10 * 2);
  if ((temp_ulong_5 < temp_uint_10 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }
  output_buffer[3] = temp_ulong_5;

  temp_ulong_12 = input_buffer[2] & 0xffff;
  temp_ulong_6 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_1 = (int)temp_ulong_12;
  temp_uint_13 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_13 < temp_ulong_7) + (ulong)((ulong)(temp_uint_13 + temp_uint_8) < (ulong)temp_uint_13);
  temp_uint_10 = (int)temp_ulong_6 + temp_int_11;
  temp_uint_4 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_7 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_12 = input_buffer[1] & 0xffff;
  temp_ulong_5 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_14 = temp_uint_4 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_14 < temp_uint_2 * 0x10000);
  temp_int_11 = ((temp_uint_10 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_14 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 + temp_uint_8 + temp_uint_14 * 2;
  if ((temp_uint_4 < temp_uint_14 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_int_11 += 2;
  }

  temp_uint_8 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_6 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_8 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_8 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_13 * 2);
  if ((temp_ulong_5 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_8 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_uint_8 += 2;
  }
  output_buffer[4] = temp_ulong_5;

  temp_uint_4 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_6 = input_buffer[5] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_6;
  temp_long_9 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_13 * 2 + temp_uint_10;
  if ((temp_uint_10 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_uint_4 += 2;
  }

  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_13 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_13 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_13 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_13 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_13 * 0x10000);
  temp_int_11 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_10 + temp_uint_2 * 2;
  if ((temp_uint_10 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }

  temp_uint_4 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_5 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[2] & 0xffff;
  temp_ulong_6 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_11 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_10 + temp_uint_4 * 2);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }
  output_buffer[5] = temp_ulong_5;

  temp_ulong_12 = input_buffer[3] & 0xffff;
  temp_ulong_6 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_1 = (int)temp_ulong_12;
  temp_uint_13 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_13 < temp_ulong_7) + (ulong)((ulong)(temp_uint_13 + temp_uint_8) < (ulong)temp_uint_13);
  temp_uint_10 = (int)temp_ulong_6 + temp_int_11;
  temp_uint_4 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_7 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_12 = input_buffer[1] & 0xffff;
  temp_ulong_5 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_14 = temp_uint_4 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_14 < temp_uint_2 * 0x10000);
  temp_int_11 = ((temp_uint_10 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_14 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 + temp_uint_8 + temp_uint_14 * 2;
  if ((temp_uint_4 < temp_uint_14 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_int_11 += 2;
  }

  temp_uint_8 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_6 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_8 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_8 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_13 * 2);
  if ((temp_ulong_5 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_8 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_uint_8 += 2;
  }
  output_buffer[4] = temp_ulong_5; // Note: Original code writes to param_1[4] twice, once here and once earlier.

  temp_uint_4 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_6 = input_buffer[5] >> 0x10 & 0xffff;
  temp_ulong_7 = *input_buffer & 0xffff;
  temp_ulong_5 = *input_buffer >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_6;
  temp_long_9 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_13 * 2 + temp_uint_10;
  if ((temp_uint_10 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_uint_4 += 2;
  }

  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_5 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_13 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_13 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_13 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_13 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_13 * 0x10000);
  temp_int_11 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_10 = temp_uint_10 + temp_uint_2 * 2;
  if ((temp_uint_10 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }

  temp_uint_4 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_5 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[2] & 0xffff;
  temp_ulong_6 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_11 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_10 + temp_uint_4 * 2);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_8 = (int)temp_ulong_6 + temp_uint_8;
    if (temp_uint_8 < temp_ulong_6) temp_int_11 += 2;
  }
  output_buffer[5] = temp_ulong_5; // Note: Original code writes to param_1[5] twice.

  temp_ulong_12 = input_buffer[3] & 0xffff;
  temp_ulong_6 = input_buffer[3] >> 0x10 & 0xffff;
  temp_ulong_5 = temp_ulong_12 * temp_ulong_6;
  temp_ulong_7 = temp_ulong_5 * 0x20000 & 0x1fffe0000;
  temp_int_1 = (int)temp_ulong_12;
  temp_uint_13 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_13 < temp_ulong_7) + (ulong)((ulong)(temp_uint_13 + temp_uint_8) < (ulong)temp_uint_13);
  temp_uint_10 = (int)temp_ulong_6 + temp_int_11;
  temp_uint_4 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_7 = input_buffer[4] >> 0x10 & 0xffff;
  temp_ulong_12 = input_buffer[2] & 0xffff;
  temp_ulong_5 = input_buffer[2] >> 0x10 & 0xffff;
  temp_ulong_3 = temp_ulong_12 * temp_ulong_7;
  temp_long_9 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_9 += 0x10000;
  temp_uint_14 = temp_uint_4 * (int)temp_ulong_12 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_14 < temp_uint_2 * 0x10000);
  temp_int_11 = ((temp_uint_10 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_14 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_13 + temp_uint_8 + temp_uint_14 * 2;
  if ((temp_uint_4 < temp_uint_14 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_11 += 2;
  } else {
    temp_uint_10 = (int)temp_ulong_6 + temp_uint_10;
    if (temp_uint_10 < temp_ulong_6) temp_int_11 += 2;
  }

  temp_uint_8 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_5 = input_buffer[5] >> 0x10 & 0xffff;
  temp_ulong_7 = input_buffer[1] & 0xffff;
  temp_ulong_6 = input_buffer[1] >> 0x10 & 0xffff;
  temp_ulong_12 = temp_ulong_7 * temp_ulong_5;
  temp_long_9 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_8 * (int)temp_ulong_6 + (int)temp_ulong_12;
  if (temp_uint_2 < temp_ulong_12) temp_long_9 += 0x10000;
  temp_uint_8 = temp_uint_8 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_9 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_8 < temp_uint_2 * 0x10000);
  temp_int_11 = (temp_int_11 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0
