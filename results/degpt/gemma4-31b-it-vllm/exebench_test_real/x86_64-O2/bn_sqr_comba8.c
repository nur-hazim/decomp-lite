\*
void calculate_matrix_results(ulong *out_results, ulong *in_params)
{
  uint temp_uint_2, temp_uint_4, temp_uint_9, temp_uint_11, temp_uint_12, temp_uint_13;
  ulong temp_ulong_3, temp_ulong_5, temp_ulong_6, temp_ulong_7, temp_ulong_8, temp_ulong_15, temp_ulong_16, temp_ulong_17;
  int temp_int_1, temp_int_14;
  long temp_long_10;

  /* Extract low and high 16-bit words from param_2[0] */
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_14 = (int)temp_ulong_7;
  temp_int_1 = (int)temp_ulong_6;
  temp_ulong_6 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_ulong_8 = (ulong)(uint)(temp_int_14 * temp_int_14 + (int)temp_ulong_6);
  *out_results = temp_ulong_8; /* Store result in param_1[0] */

  /* Complex arithmetic involving param_2[0] and param_2[1] */
  temp_ulong_17 = in_params[1] & 0xffff;
  temp_ulong_15 = *in_params & 0xffff;
  temp_ulong_3 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_7 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_16 = temp_ulong_15 * temp_ulong_3;
  temp_long_10 = temp_ulong_3 * temp_ulong_7;
  temp_uint_4 = (int)temp_ulong_17 * (int)temp_ulong_7 + (int)temp_ulong_16;
  if (temp_uint_4 < temp_ulong_16) temp_long_10 += 0x10000;
  temp_ulong_7 = temp_ulong_17 * temp_ulong_15 + (ulong)(temp_uint_4 * 0x10000);
  temp_uint_9 = (int)temp_ulong_7 * 2;
  temp_ulong_3 = temp_long_10 + (ulong)(temp_uint_4 >> 0x10) + (ulong)((temp_ulong_7 & 0xffffffff) < (ulong)(temp_uint_4 * 0x10000));
  temp_ulong_6 = (ulong)((int)(temp_ulong_5 >> 0xf) + temp_int_1 * temp_int_1 + (uint)(temp_ulong_8 < temp_ulong_6) + temp_uint_9);
  temp_uint_4 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_5 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_ulong_7 & 0x80000000) == 0);
  if (temp_ulong_6 < temp_uint_9) {
    temp_ulong_7 = temp_ulong_5 + 1;
    temp_ulong_5 = temp_ulong_7 & 0xffffffff;
    if ((int)temp_ulong_7 == 0 || temp_ulong_7 > temp_ulong_5) temp_uint_4++;
  }
  out_results[1] = temp_ulong_6; /* Store result in param_1[1] */

  /* Arithmetic involving param_2[1] */
  temp_ulong_8 = in_params[1] & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_7 = temp_ulong_8 * temp_ulong_6;
  temp_int_14 = (int)temp_ulong_8;
  temp_ulong_8 = (temp_ulong_7 * 0x20000) & 0x1fffe0000;
  temp_uint_9 = temp_int_14 * temp_int_14 + (int)temp_ulong_8;
  temp_uint_11 = temp_uint_9 + (int)temp_ulong_5;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_7 >> 0xf) + (ulong)(temp_uint_9 < temp_ulong_8) + (ulong)((ulong)temp_uint_11 < (ulong)temp_uint_9);
  temp_uint_4 += (int)temp_ulong_6;

  /* Arithmetic involving param_2[0] and param_2[2] */
  temp_uint_9 = (uint)in_params[2] & 0xffff;
  temp_ulong_8 = *in_params & 0xffff;
  temp_ulong_7 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_3 = temp_ulong_8 * temp_ulong_7;
  temp_long_10 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_9 * (int)temp_ulong_8 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_9 = ((temp_uint_4 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_7 = (ulong)(temp_uint_11 + temp_uint_12 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  if ((temp_ulong_7 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_9 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_6;
    if (temp_uint_4 < temp_ulong_6) temp_uint_9++;
  }
  out_results[2] = temp_ulong_7; /* Store result in param_1[2] */

  /* Arithmetic involving param_2[0] and param_2[3] */
  temp_uint_2 = (uint)in_params[3] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_6;
  temp_long_10 = temp_ulong_6 * temp_ulong_5;
  temp_uint_11 = temp_uint_2 * (int)temp_ulong_5 + (int)temp_ulong_8;
  if (temp_uint_11 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_11 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_11 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_11 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_12 * 2;
  if ((temp_uint_4 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_uint_2++;
  }

  /* Arithmetic involving param_2[1] and param_2[2] */
  temp_uint_11 = (uint)in_params[2] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_12 = temp_uint_11 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_12 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_11 = temp_uint_11 * (int)temp_ulong_7 + temp_uint_12 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_12 >> 0x10) + (ulong)(temp_uint_11 < temp_uint_12 * 0x10000);
  temp_int_14 = (temp_uint_2 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_11 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_11 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_11 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }
  out_results[3] = temp_ulong_5; /* Store result in param_1[3] */

  /* Arithmetic involving param_2[2] */
  temp_ulong_7 = in_params[2] & 0xffff;
  temp_ulong_6 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_7;
  temp_ulong_7 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_uint_12 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_12 < temp_ulong_7) + (ulong)((ulong)(temp_uint_12 + temp_uint_9) < (ulong)temp_uint_12);
  temp_uint_4 = (uint)in_params[3] & 0xffff;
  temp_uint_11 = temp_int_14 + (int)temp_ulong_6;
  temp_ulong_8 = in_params[1] & 0xffff;
  temp_ulong_7 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_5 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_3 = temp_ulong_8 * temp_ulong_7;
  temp_long_10 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_10 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_8 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_int_14 = ((temp_uint_11 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_12 + temp_uint_9 + temp_uint_13 * 2;
  if ((temp_uint_4 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_int_14++;
  }

  /* Arithmetic involving param_2[0] and param_2[4] */
  temp_uint_9 = (uint)in_params[4] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_5 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_6 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_9 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_9 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_12 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_9 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_uint_9++;
  }
  out_results[4] = temp_ulong_5; /* Store result in param_1[4] */

  /* Arithmetic involving param_2[0] and param_2[5] */
  temp_uint_4 = (uint)in_params[5] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (in_params[5] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_6;
  temp_long_10 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_12 * 2;
  if ((temp_uint_11 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_uint_4++;
  }

  /* Arithmetic involving param_2[1] and param_2[4] */
  temp_uint_2 = (uint)in_params[4] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_12 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_12 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_12 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_12 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_12 * 0x10000);
  temp_int_14 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_2 * 2;
  if ((temp_uint_11 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }

  /* Arithmetic involving param_2[2] and param_2[3] */
  temp_uint_4 = (uint)in_params[3] & 0xffff;
  temp_ulong_7 = in_params[2] & 0xffff;
  temp_ulong_5 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_11 + temp_uint_4 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }
  out_results[5] = temp_ulong_5; /* Store result in param_1[5] */

  /* Arithmetic involving param_2[3] */
  temp_ulong_7 = in_params[3] & 0xffff;
  temp_ulong_6 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_7;
  temp_ulong_7 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_uint_12 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_12 < temp_ulong_7) + (ulong)((ulong)(temp_uint_12 + temp_uint_9) < (ulong)temp_uint_12);
  temp_ulong_8 = in_params[2] & 0xffff;
  temp_uint_11 = (int)temp_ulong_6 + temp_int_14;
  temp_uint_4 = (uint)in_params[4] & 0xffff;
  temp_ulong_5 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_7 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_3 = temp_ulong_8 * temp_ulong_7;
  temp_long_10 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_10 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_8 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_int_14 = ((temp_uint_11 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_12 + temp_uint_9 + temp_uint_13 * 2;
  if ((temp_uint_4 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_int_14++;
  }

  /* Arithmetic involving param_2[1] and param_2[5] */
  temp_uint_9 = (uint)in_params[5] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[5] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_9 = temp_uint_9 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_9 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_9 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_9 * 2;
  if ((temp_uint_4 < temp_uint_9 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_int_14++;
  }

  /* Arithmetic involving param_2[0] and param_2[6] */
  temp_uint_9 = (uint)in_params[6] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_5 = (in_params[6] >> 0x10) & 0xffff;
  temp_ulong_6 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_9 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_9 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_12 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_9 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_uint_9++;
  }
  out_results[6] = temp_ulong_5; /* Store result in param_1[6] */

  /* Arithmetic involving param_2[0] and param_2[7] */
  temp_uint_4 = (uint)in_params[7] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (in_params[7] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_6;
  temp_long_10 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_12 * 2;
  if ((temp_uint_11 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_uint_4++;
  }

  /* Arithmetic involving param_2[1] and param_2[6] */
  temp_uint_2 = (uint)in_params[6] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[6] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_12 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_12 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_12 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_12 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_12 * 0x10000);
  temp_int_14 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_2 * 2;
  if ((temp_uint_11 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }

  /* Arithmetic involving param_2[2] and param_2[5] */
  temp_uint_4 = (uint)in_params[5] & 0xffff;
  temp_ulong_7 = in_params[2] & 0xffff;
  temp_ulong_5 = (in_params[5] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_4 * 2;
  if ((temp_uint_11 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }

  /* Arithmetic involving param_2[3] and param_2[4] */
  temp_uint_4 = (uint)in_params[4] & 0xffff;
  temp_ulong_7 = in_params[3] & 0xffff;
  temp_ulong_5 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_11 + temp_uint_4 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)*\ 
 
void calculate_matrix_results(ulong *out_results, ulong *in_params)
{
  uint temp_uint_2, temp_uint_4, temp_uint_9, temp_uint_11, temp_uint_12, temp_uint_13;
  ulong temp_ulong_3, temp_ulong_5, temp_ulong_6, temp_ulong_7, temp_ulong_8, temp_ulong_15, temp_ulong_16, temp_ulong_17;
  int temp_int_1, temp_int_14;
  long temp_long_10;

  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_14 = (int)temp_ulong_7;
  temp_int_1 = (int)temp_ulong_6;
  temp_ulong_6 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_ulong_8 = (ulong)(uint)(temp_int_14 * temp_int_14 + (int)temp_ulong_6);
  *out_results = temp_ulong_8;

  temp_ulong_17 = in_params[1] & 0xffff;
  temp_ulong_15 = *in_params & 0xffff;
  temp_ulong_3 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_7 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_16 = temp_ulong_15 * temp_ulong_3;
  temp_long_10 = temp_ulong_3 * temp_ulong_7;
  temp_uint_4 = (int)temp_ulong_17 * (int)temp_ulong_7 + (int)temp_ulong_16;
  if (temp_uint_4 < temp_ulong_16) temp_long_10 += 0x10000;
  temp_ulong_7 = temp_ulong_17 * temp_ulong_15 + (ulong)(temp_uint_4 * 0x10000);
  temp_uint_9 = (int)temp_ulong_7 * 2;
  temp_ulong_3 = temp_long_10 + (ulong)(temp_uint_4 >> 0x10) + (ulong)((temp_ulong_7 & 0xffffffff) < (ulong)(temp_uint_4 * 0x10000));
  temp_ulong_6 = (ulong)((int)(temp_ulong_5 >> 0xf) + temp_int_1 * temp_int_1 + (uint)(temp_ulong_8 < temp_ulong_6) + temp_uint_9);
  temp_uint_4 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_5 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_ulong_7 & 0x80000000) == 0);
  if (temp_ulong_6 < temp_uint_9) {
    temp_ulong_7 = temp_ulong_5 + 1;
    temp_ulong_5 = temp_ulong_7 & 0xffffffff;
    if ((int)temp_ulong_7 == 0 || temp_ulong_7 > temp_ulong_5) temp_uint_4++;
  }
  out_results[1] = temp_ulong_6;

  temp_ulong_8 = in_params[1] & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_7 = temp_ulong_8 * temp_ulong_6;
  temp_int_14 = (int)temp_ulong_8;
  temp_ulong_8 = (temp_ulong_7 * 0x20000) & 0x1fffe0000;
  temp_uint_9 = temp_int_14 * temp_int_14 + (int)temp_ulong_8;
  temp_uint_11 = temp_uint_9 + (int)temp_ulong_5;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_7 >> 0xf) + (ulong)(temp_uint_9 < temp_ulong_8) + (ulong)((ulong)temp_uint_11 < (ulong)temp_uint_9);
  temp_uint_4 += (int)temp_ulong_6;

  temp_uint_9 = (uint)in_params[2] & 0xffff;
  temp_ulong_8 = *in_params & 0xffff;
  temp_ulong_7 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_3 = temp_ulong_8 * temp_ulong_7;
  temp_long_10 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_9 * (int)temp_ulong_8 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_9 = ((temp_uint_4 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_7 = (ulong)(temp_uint_11 + temp_uint_12 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  if ((temp_ulong_7 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_9 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_6;
    if (temp_uint_4 < temp_ulong_6) temp_uint_9++;
  }
  out_results[2] = temp_ulong_7;

  temp_uint_2 = (uint)in_params[3] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_6;
  temp_long_10 = temp_ulong_6 * temp_ulong_5;
  temp_uint_11 = temp_uint_2 * (int)temp_ulong_5 + (int)temp_ulong_8;
  if (temp_uint_11 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_11 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_11 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_11 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_12 * 2;
  if ((temp_uint_4 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_uint_2++;
  }

  temp_uint_11 = (uint)in_params[2] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_12 = temp_uint_11 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_12 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_11 = temp_uint_11 * (int)temp_ulong_7 + temp_uint_12 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_12 >> 0x10) + (ulong)(temp_uint_11 < temp_uint_12 * 0x10000);
  temp_int_14 = (temp_uint_2 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_11 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_11 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_11 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }
  out_results[3] = temp_ulong_5;

  temp_ulong_7 = in_params[2] & 0xffff;
  temp_ulong_6 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_7;
  temp_ulong_7 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_uint_12 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_12 < temp_ulong_7) + (ulong)((ulong)(temp_uint_12 + temp_uint_9) < (ulong)temp_uint_12);
  temp_uint_4 = (uint)in_params[3] & 0xffff;
  temp_uint_11 = temp_int_14 + (int)temp_ulong_6;
  temp_ulong_8 = in_params[1] & 0xffff;
  temp_ulong_7 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_5 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_3 = temp_ulong_8 * temp_ulong_7;
  temp_long_10 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_10 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_8 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_int_14 = ((temp_uint_11 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_12 + temp_uint_9 + temp_uint_13 * 2;
  if ((temp_uint_4 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_int_14++;
  }

  temp_uint_9 = (uint)in_params[4] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_5 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_6 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_9 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_9 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_12 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_9 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_uint_9++;
  }
  out_results[4] = temp_ulong_5;

  temp_uint_4 = (uint)in_params[5] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (in_params[5] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_6;
  temp_long_10 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_12 * 2;
  if ((temp_uint_11 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_uint_4++;
  }

  temp_uint_2 = (uint)in_params[4] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_12 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_12 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_12 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_12 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_12 * 0x10000);
  temp_int_14 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_2 * 2;
  if ((temp_uint_11 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }

  temp_uint_4 = (uint)in_params[3] & 0xffff;
  temp_ulong_7 = in_params[2] & 0xffff;
  temp_ulong_5 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_11 + temp_uint_4 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }
  out_results[5] = temp_ulong_5;

  temp_ulong_7 = in_params[3] & 0xffff;
  temp_ulong_6 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_7;
  temp_ulong_7 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_uint_12 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_12 < temp_ulong_7) + (ulong)((ulong)(temp_uint_12 + temp_uint_9) < (ulong)temp_uint_12);
  temp_ulong_8 = in_params[2] & 0xffff;
  temp_uint_11 = (int)temp_ulong_6 + temp_int_14;
  temp_uint_4 = (uint)in_params[4] & 0xffff;
  temp_ulong_5 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_7 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_3 = temp_ulong_8 * temp_ulong_7;
  temp_long_10 = temp_ulong_7 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_3;
  if (temp_uint_2 < temp_ulong_3) temp_long_10 += 0x10000;
  temp_uint_13 = temp_uint_4 * (int)temp_ulong_8 + temp_uint_2 * 0x10000;
  temp_ulong_5 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_13 < temp_uint_2 * 0x10000);
  temp_int_14 = ((temp_uint_11 < temp_ulong_6) + 1) - (uint)((temp_ulong_5 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_5 * 2) + 1) - (ulong)((temp_uint_13 & 0x80000000) == 0);
  temp_uint_4 = temp_uint_12 + temp_uint_9 + temp_uint_13 * 2;
  if ((temp_uint_4 < temp_uint_13 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_int_14++;
  }

  temp_uint_9 = (uint)in_params[5] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[5] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_9 = temp_uint_9 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_9 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_9 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_9 * 2;
  if ((temp_uint_4 < temp_uint_9 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_int_14++;
  }

  temp_uint_9 = (uint)in_params[6] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_5 = (in_params[6] >> 0x10) & 0xffff;
  temp_ulong_6 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_9 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_9 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_9 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_4 + temp_uint_12 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_9 += 2;
  } else {
    temp_uint_11 += (int)temp_ulong_6;
    if (temp_uint_11 < temp_ulong_6) temp_uint_9++;
  }
  out_results[6] = temp_ulong_5;

  temp_uint_4 = (uint)in_params[7] & 0xffff;
  temp_ulong_7 = *in_params & 0xffff;
  temp_ulong_6 = (in_params[7] >> 0x10) & 0xffff;
  temp_ulong_5 = (*in_params >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_6;
  temp_long_10 = temp_ulong_6 * temp_ulong_5;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_5 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_12 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_12 < temp_uint_2 * 0x10000);
  temp_uint_4 = (uint)(temp_ulong_6 >> 0x1f) & 1;
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_12 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_12 * 2;
  if ((temp_uint_11 < temp_uint_12 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_uint_4 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_uint_4++;
  }

  temp_uint_2 = (uint)in_params[6] & 0xffff;
  temp_ulong_7 = in_params[1] & 0xffff;
  temp_ulong_5 = (in_params[6] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[1] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_12 = temp_uint_2 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_12 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_7 + temp_uint_12 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_12 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_12 * 0x10000);
  temp_int_14 = (temp_uint_4 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_2 * 2;
  if ((temp_uint_11 < temp_uint_2 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }

  temp_uint_4 = (uint)in_params[5] & 0xffff;
  temp_ulong_7 = in_params[2] & 0xffff;
  temp_ulong_5 = (in_params[5] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[2] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  temp_uint_11 += temp_uint_4 * 2;
  if ((temp_uint_11 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }

  temp_uint_4 = (uint)in_params[4] & 0xffff;
  temp_ulong_7 = in_params[3] & 0xffff;
  temp_ulong_5 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_6 = (in_params[3] >> 0x10) & 0xffff;
  temp_ulong_8 = temp_ulong_7 * temp_ulong_5;
  temp_long_10 = temp_ulong_5 * temp_ulong_6;
  temp_uint_2 = temp_uint_4 * (int)temp_ulong_6 + (int)temp_ulong_8;
  if (temp_uint_2 < temp_ulong_8) temp_long_10 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_7 + temp_uint_2 * 0x10000;
  temp_ulong_6 = temp_long_10 + (ulong)(temp_uint_2 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_2 * 0x10000);
  temp_int_14 = (temp_int_14 + 1) - (uint)((temp_ulong_6 & 0x80000000) == 0);
  temp_ulong_5 = (ulong)(temp_uint_11 + temp_uint_4 * 2);
  temp_ulong_6 = ((ulong)(uint)((int)temp_ulong_6 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  if ((temp_ulong_5 < temp_uint_4 * 2) && (temp_ulong_6 = temp_ulong_6 + 1, (int)temp_ulong_6 == 0)) {
    temp_int_14 += 2;
  } else {
    temp_uint_9 += (int)temp_ulong_6;
    if (temp_uint_9 < temp_ulong_6) temp_int_14++;
  }
  out_results[7] = temp_ulong_5;

  temp_ulong_7 = in_params[4] & 0xffff;
  temp_ulong_6 = (in_params[4] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_7 * temp_ulong_6;
  temp_int_1 = (int)temp_ulong_7;
  temp_ulong_7 = (temp_ulong_5 * 0x20000) & 0x1fffe0000;
  temp_uint_12 = temp_int_1 * temp_int_1 + (int)temp_ulong_7;
  temp_ulong_6 = temp_ulong_6 * temp_ulong_6 + (temp_ulong_5 >> 0xf) + (ulong)(temp_uint_12 < temp_ulong_7) + (ulong)((ulong)(temp_uint_12 + temp_uint_9) < (ulong)temp_uint_12);
  temp_uint_11 = (int)temp_ulong_6 + temp_int_14;
  temp_uint_4 = (uint)in_params[5] & 0xffff;
  temp_ulong_8 = in_params[3] & 0xffff;
  temp_ulong_7 = (in_params[5] >> 0x10) & 0xffff;
