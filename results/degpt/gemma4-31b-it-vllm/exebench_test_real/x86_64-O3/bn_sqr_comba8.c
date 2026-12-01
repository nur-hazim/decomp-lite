\*
void calculate_matrix_results(ulong *output_buffer, ulong *input_buffer)
{
  uint temp_uint_1, temp_uint_2, temp_uint_3, temp_uint_4, temp_uint_5, temp_uint_6;
  ulong temp_ulong_1, temp_ulong_2, temp_ulong_3, temp_ulong_4, temp_ulong_5, temp_ulong_6, temp_ulong_7, temp_ulong_8;
  int temp_int_1, temp_int_2;
  long temp_long_1;

  /* Extract low and high 16-bit words from param_2[0] */
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_2 = (int)temp_ulong_4;
  temp_int_1 = (int)temp_ulong_3;
  temp_ulong_3 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_ulong_5 = (ulong)(uint)(temp_int_2 * temp_int_2 + (int)temp_ulong_3);
  *output_buffer = temp_ulong_5; // Store result in param_1[0]

  /* Complex arithmetic involving param_2[0] and param_2[1] */
  temp_ulong_8 = input_buffer[1] & 0xffff;
  temp_ulong_6 = *input_buffer & 0xffff;
  temp_ulong_1 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_4 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_7 = temp_ulong_6 * temp_ulong_1;
  temp_long_1 = temp_ulong_1 * temp_ulong_4;
  temp_uint_2 = (int)temp_ulong_8 * (int)temp_ulong_4 + (int)temp_ulong_7;
  if (temp_uint_2 < temp_ulong_7) temp_long_1 += 0x10000;
  temp_ulong_4 = temp_ulong_8 * temp_ulong_6 + (ulong)(temp_uint_2 * 0x10000);
  temp_uint_3 = (int)temp_ulong_4 * 2;
  temp_ulong_1 = temp_long_1 + (ulong)(temp_uint_2 >> 0x10) + (ulong)((temp_ulong_4 & 0xffffffff) < (ulong)(temp_uint_2 * 0x10000));
  temp_ulong_3 = (ulong)((int)(temp_ulong_2 >> 0xf) + temp_int_1 * temp_int_1 + (uint)(temp_ulong_5 < temp_ulong_3) + temp_uint_3);
  temp_uint_2 = (uint)(temp_ulong_1 >> 0x1f) & 1;
  temp_ulong_2 = ((ulong)(uint)((int)temp_ulong_1 * 2) + 1) - (ulong)((temp_ulong_4 & 0x80000000) == 0);
  if (temp_ulong_3 < temp_uint_3) {
    temp_ulong_4 = temp_ulong_2 + 1;
    temp_ulong_2 = temp_ulong_4 & 0xffffffff;
    if ((int)temp_ulong_4 == 0 || temp_ulong_4 > temp_ulong_2) temp_uint_2++;
  }
  output_buffer[1] = temp_ulong_3; // Store result in param_1[1]

  /* Arithmetic involving param_2[1] components */
  temp_ulong_5 = input_buffer[1] & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_4 = temp_ulong_5 * temp_ulong_3;
  temp_int_2 = (int)temp_ulong_5;
  temp_ulong_5 = (temp_ulong_4 * 0x20000) & 0x1fffe0000;
  temp_uint_3 = temp_int_2 * temp_int_2 + (int)temp_ulong_5;
  temp_uint_4 = temp_uint_3 + (int)temp_ulong_2;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_4 >> 0xf) + (ulong)(temp_uint_3 < temp_ulong_5) + (ulong)((ulong)temp_uint_4 < (ulong)temp_uint_3);
  temp_uint_2 += (int)temp_ulong_3;

  /* Arithmetic involving param_2[2] and param_2[0] */
  temp_uint_3 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_5 = *input_buffer & 0xffff;
  temp_ulong_4 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_1 = temp_ulong_5 * temp_ulong_4;
  temp_long_1 = temp_ulong_4 * temp_ulong_2;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_2 + (int)temp_ulong_1;
  if (temp_uint_1 < temp_ulong_1) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_3 * (int)temp_ulong_5 + temp_uint_1 * 0x10000;
  temp_ulong_2 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_3 = ((temp_uint_2 < temp_ulong_3) + 1) - (uint)((temp_ulong_2 & 0x80000000) == 0);
  temp_ulong_4 = (ulong)(temp_uint_4 + temp_uint_5 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_2 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  if ((temp_ulong_4 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_3 += 2;
  } else {
    temp_uint_2 += (int)temp_ulong_3;
    if (temp_uint_2 < temp_ulong_3) temp_uint_3++;
  }
  output_buffer[2] = temp_ulong_4; // Store result in param_1[2]

  /* Arithmetic involving param_2[3] and param_2[0] */
  temp_uint_1 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_3;
  temp_long_1 = temp_ulong_3 * temp_ulong_2;
  temp_uint_4 = temp_uint_1 * (int)temp_ulong_2 + (int)temp_ulong_5;
  if (temp_uint_4 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_1 * (int)temp_ulong_4 + temp_uint_4 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_4 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_4 * 0x10000);
  temp_uint_1 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  temp_uint_2 += temp_uint_5 * 2;
  if ((temp_uint_2 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_1 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_uint_1++;
  }

  /* Arithmetic involving param_2[2] and param_2[1] */
  temp_uint_4 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_5 = temp_uint_4 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_5 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_4 + temp_uint_5 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_5 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_5 * 0x10000);
  temp_int_2 = (temp_uint_1 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_4 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_4 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }
  output_buffer[3] = temp_ulong_2; // Store result in param_1[3]

  /* Arithmetic involving param_2[2] and param_2[3] */
  temp_ulong_4 = input_buffer[2] & 0xffff;
  temp_ulong_3 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_1 = (int)temp_ulong_4;
  temp_ulong_4 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_uint_5 = temp_int_1 * temp_int_1 + (int)temp_ulong_4;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_2 >> 0xf) + (ulong)(temp_uint_5 < temp_ulong_4) + (ulong)((ulong)(temp_uint_5 + temp_uint_3) < (ulong)temp_uint_5);
  temp_uint_2 = (uint)input_buffer[3] & 0xffff;
  temp_uint_4 = temp_int_2 + (int)temp_ulong_3;
  temp_ulong_5 = input_buffer[1] & 0xffff;
  temp_ulong_4 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_2 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_1 = temp_ulong_5 * temp_ulong_4;
  temp_long_1 = temp_ulong_4 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_1;
  if (temp_uint_1 < temp_ulong_1) temp_long_1 += 0x10000;
  temp_uint_6 = temp_uint_2 * (int)temp_ulong_5 + temp_uint_1 * 0x10000;
  temp_ulong_2 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_6 < temp_uint_1 * 0x10000);
  temp_int_2 = ((temp_uint_4 < temp_ulong_3) + 1) - (uint)((temp_ulong_2 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_2 * 2) + 1) - (ulong)((temp_uint_6 & 0x80000000) == 0);
  temp_uint_2 = temp_uint_5 + temp_uint_3 + temp_uint_6 * 2;
  if ((temp_uint_2 < temp_uint_6 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_int_2++;
  }

  /* Arithmetic involving param_2[4] and param_2[0] */
  temp_uint_3 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_3 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_3 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_5 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_3 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_uint_3++;
  }
  output_buffer[4] = temp_ulong_2; // Store result in param_1[4]

  /* Arithmetic involving param_2[5] and param_2[0] */
  temp_uint_2 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (input_buffer[5] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_3;
  temp_long_1 = temp_ulong_3 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_5 * 2;
  if ((temp_uint_4 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_uint_2++;
  }

  /* Arithmetic involving param_2[4] and param_2[1] */
  temp_uint_1 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_5 = temp_uint_1 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_5 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_1 = temp_uint_1 * (int)temp_ulong_4 + temp_uint_5 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_5 >> 0x10) + (ulong)(temp_uint_1 < temp_uint_5 * 0x10000);
  temp_int_2 = (temp_uint_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_1 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_1 * 2;
  if ((temp_uint_4 < temp_uint_1 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }

  /* Arithmetic involving param_2[3] and param_2[2] */
  temp_uint_2 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_4 = input_buffer[2] & 0xffff;
  temp_ulong_2 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_4 + temp_uint_2 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_2 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }
  output_buffer[5] = temp_ulong_2; // Store result in param_1[5]

  /* Arithmetic involving param_2[3] components */
  temp_ulong_4 = input_buffer[3] & 0xffff;
  temp_ulong_3 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_1 = (int)temp_ulong_4;
  temp_ulong_4 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_uint_5 = temp_int_1 * temp_int_1 + (int)temp_ulong_4;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_2 >> 0xf) + (ulong)(temp_uint_5 < temp_ulong_4) + (ulong)((ulong)(temp_uint_5 + temp_uint_3) < (ulong)temp_uint_5);
  temp_ulong_5 = input_buffer[2] & 0xffff;
  temp_uint_4 = (int)temp_ulong_3 + temp_int_2;
  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_2 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_4 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_1 = temp_ulong_5 * temp_ulong_4;
  temp_long_1 = temp_ulong_4 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_1;
  if (temp_uint_1 < temp_ulong_1) temp_long_1 += 0x10000;
  temp_uint_6 = temp_uint_2 * (int)temp_ulong_5 + temp_uint_1 * 0x10000;
  temp_ulong_2 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_6 < temp_uint_1 * 0x10000);
  temp_int_2 = ((temp_uint_4 < temp_ulong_3) + 1) - (uint)((temp_ulong_2 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_2 * 2) + 1) - (ulong)((temp_uint_6 & 0x80000000) == 0);
  temp_uint_2 = temp_uint_5 + temp_uint_3 + temp_uint_6 * 2;
  if ((temp_uint_2 < temp_uint_6 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_int_2++;
  }

  /* Arithmetic involving param_2[4] and param_2[1] */
  temp_uint_3 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_3 = temp_uint_3 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_3 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_3 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_3 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_3 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_int_2++;
  }

  /* Arithmetic involving param_2[6] and param_2[0] */
  temp_uint_3 = (uint)input_buffer[6] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_2 = (input_buffer[6] >> 0x10) & 0xffff;
  temp_ulong_3 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_3 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_3 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_5 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_3 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_uint_3++;
  }
  output_buffer[6] = temp_ulong_2; // Store result in param_1[6]

  /* Arithmetic involving param_2[7] and param_2[0] */
  temp_uint_2 = (uint)input_buffer[7] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (input_buffer[7] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_3;
  temp_long_1 = temp_ulong_3 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_5 * 2;
  if ((temp_uint_4 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_uint_2++;
  }

  /* Arithmetic involving param_2[6] and param_2[1] */
  temp_uint_1 = (uint)input_buffer[6] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[6] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_5 = temp_uint_1 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_5 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_1 = temp_uint_1 * (int)temp_ulong_4 + temp_uint_5 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_5 >> 0x10) + (ulong)(temp_uint_1 < temp_uint_5 * 0x10000);
  temp_int_2 = (temp_uint_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_1 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_1 * 2;
  if ((temp_uint_4 < temp_uint_1 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }

  /* Arithmetic involving param_2[5] and param_2[2] */
  temp_uint_2 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_4 = input_buffer[2] & 0xffff;
  temp_ulong_2 = (input_buffer[5] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_4 + temp_uint_2 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_2 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }

  /* Arithmetic involving param_2[4] and param_2[3] */
  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = input_buffer[3] & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_4 + temp_uint_2 * *\ 
 

void calculate_matrix_results(ulong *output_buffer, ulong *input_buffer)
{
  uint temp_uint_1, temp_uint_2, temp_uint_3, temp_uint_4, temp_uint_5, temp_uint_6;
  ulong temp_ulong_1, temp_ulong_2, temp_ulong_3, temp_ulong_4, temp_ulong_5, temp_ulong_6, temp_ulong_7, temp_ulong_8;
  int temp_int_1, temp_int_2;
  long temp_long_1;

  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_2 = (int)temp_ulong_4;
  temp_int_1 = (int)temp_ulong_3;
  temp_ulong_3 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_ulong_5 = (ulong)(uint)(temp_int_2 * temp_int_2 + (int)temp_ulong_3);
  *output_buffer = temp_ulong_5;

  temp_ulong_8 = input_buffer[1] & 0xffff;
  temp_ulong_6 = *input_buffer & 0xffff;
  temp_ulong_1 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_4 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_7 = temp_ulong_6 * temp_ulong_1;
  temp_long_1 = temp_ulong_1 * temp_ulong_4;
  temp_uint_2 = (int)temp_ulong_8 * (int)temp_ulong_4 + (int)temp_ulong_7;
  if (temp_uint_2 < temp_ulong_7) temp_long_1 += 0x10000;
  temp_ulong_4 = temp_ulong_8 * temp_ulong_6 + (ulong)(temp_uint_2 * 0x10000);
  temp_uint_3 = (int)temp_ulong_4 * 2;
  temp_ulong_1 = temp_long_1 + (ulong)(temp_uint_2 >> 0x10) + (ulong)((temp_ulong_4 & 0xffffffff) < (ulong)(temp_uint_2 * 0x10000));
  temp_ulong_3 = (ulong)((int)(temp_ulong_2 >> 0xf) + temp_int_1 * temp_int_1 + (uint)(temp_ulong_5 < temp_ulong_3) + temp_uint_3);
  temp_uint_2 = (uint)(temp_ulong_1 >> 0x1f) & 1;
  temp_ulong_2 = ((ulong)(uint)((int)temp_ulong_1 * 2) + 1) - (ulong)((temp_ulong_4 & 0x80000000) == 0);
  if (temp_ulong_3 < temp_uint_3) {
    temp_ulong_4 = temp_ulong_2 + 1;
    temp_ulong_2 = temp_ulong_4 & 0xffffffff;
    if ((int)temp_ulong_4 == 0 || temp_ulong_4 > temp_ulong_2) temp_uint_2++;
  }
  output_buffer[1] = temp_ulong_3;

  temp_ulong_5 = input_buffer[1] & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_4 = temp_ulong_5 * temp_ulong_3;
  temp_int_2 = (int)temp_ulong_5;
  temp_ulong_5 = (temp_ulong_4 * 0x20000) & 0x1fffe0000;
  temp_uint_3 = temp_int_2 * temp_int_2 + (int)temp_ulong_5;
  temp_uint_4 = temp_uint_3 + (int)temp_ulong_2;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_4 >> 0xf) + (ulong)(temp_uint_3 < temp_ulong_5) + (ulong)((ulong)temp_uint_4 < (ulong)temp_uint_3);
  temp_uint_2 += (int)temp_ulong_3;

  temp_uint_3 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_5 = *input_buffer & 0xffff;
  temp_ulong_4 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_1 = temp_ulong_5 * temp_ulong_4;
  temp_long_1 = temp_ulong_4 * temp_ulong_2;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_2 + (int)temp_ulong_1;
  if (temp_uint_1 < temp_ulong_1) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_3 * (int)temp_ulong_5 + temp_uint_1 * 0x10000;
  temp_ulong_2 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_3 = ((temp_uint_2 < temp_ulong_3) + 1) - (uint)((temp_ulong_2 & 0x80000000) == 0);
  temp_ulong_4 = (ulong)(temp_uint_4 + temp_uint_5 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_2 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  if ((temp_ulong_4 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_3 += 2;
  } else {
    temp_uint_2 += (int)temp_ulong_3;
    if (temp_uint_2 < temp_ulong_3) temp_uint_3++;
  }
  output_buffer[2] = temp_ulong_4;

  temp_uint_1 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_3;
  temp_long_1 = temp_ulong_3 * temp_ulong_2;
  temp_uint_4 = temp_uint_1 * (int)temp_ulong_2 + (int)temp_ulong_5;
  if (temp_uint_4 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_1 * (int)temp_ulong_4 + temp_uint_4 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_4 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_4 * 0x10000);
  temp_uint_1 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  temp_uint_2 += temp_uint_5 * 2;
  if ((temp_uint_2 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_1 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_uint_1++;
  }

  temp_uint_4 = (uint)input_buffer[2] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_5 = temp_uint_4 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_5 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_4 = temp_uint_4 * (int)temp_ulong_4 + temp_uint_5 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_5 >> 0x10) + (ulong)(temp_uint_4 < temp_uint_5 * 0x10000);
  temp_int_2 = (temp_uint_1 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_4 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_4 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_4 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }
  output_buffer[3] = temp_ulong_2;

  temp_ulong_4 = input_buffer[2] & 0xffff;
  temp_ulong_3 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_1 = (int)temp_ulong_4;
  temp_ulong_4 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_uint_5 = temp_int_1 * temp_int_1 + (int)temp_ulong_4;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_2 >> 0xf) + (ulong)(temp_uint_5 < temp_ulong_4) + (ulong)((ulong)(temp_uint_5 + temp_uint_3) < (ulong)temp_uint_5);
  temp_uint_2 = (uint)input_buffer[3] & 0xffff;
  temp_uint_4 = temp_int_2 + (int)temp_ulong_3;
  temp_ulong_5 = input_buffer[1] & 0xffff;
  temp_ulong_4 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_2 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_1 = temp_ulong_5 * temp_ulong_4;
  temp_long_1 = temp_ulong_4 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_1;
  if (temp_uint_1 < temp_ulong_1) temp_long_1 += 0x10000;
  temp_uint_6 = temp_uint_2 * (int)temp_ulong_5 + temp_uint_1 * 0x10000;
  temp_ulong_2 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_6 < temp_uint_1 * 0x10000);
  temp_int_2 = ((temp_uint_4 < temp_ulong_3) + 1) - (uint)((temp_ulong_2 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_2 * 2) + 1) - (ulong)((temp_uint_6 & 0x80000000) == 0);
  temp_uint_2 = temp_uint_5 + temp_uint_3 + temp_uint_6 * 2;
  if ((temp_uint_2 < temp_uint_6 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_int_2++;
  }

  temp_uint_3 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_3 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_3 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_5 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_3 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_uint_3++;
  }
  output_buffer[4] = temp_ulong_2;

  temp_uint_2 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (input_buffer[5] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_3;
  temp_long_1 = temp_ulong_3 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_5 * 2;
  if ((temp_uint_4 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_uint_2++;
  }

  temp_uint_1 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_5 = temp_uint_1 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_5 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_1 = temp_uint_1 * (int)temp_ulong_4 + temp_uint_5 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_5 >> 0x10) + (ulong)(temp_uint_1 < temp_uint_5 * 0x10000);
  temp_int_2 = (temp_uint_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_1 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_1 * 2;
  if ((temp_uint_4 < temp_uint_1 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }

  temp_uint_2 = (uint)input_buffer[3] & 0xffff;
  temp_ulong_4 = input_buffer[2] & 0xffff;
  temp_ulong_2 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_4 + temp_uint_2 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_2 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }
  output_buffer[5] = temp_ulong_2;

  temp_ulong_4 = input_buffer[3] & 0xffff;
  temp_ulong_3 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_1 = (int)temp_ulong_4;
  temp_ulong_4 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_uint_5 = temp_int_1 * temp_int_1 + (int)temp_ulong_4;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_2 >> 0xf) + (ulong)(temp_uint_5 < temp_ulong_4) + (ulong)((ulong)(temp_uint_5 + temp_uint_3) < (ulong)temp_uint_5);
  temp_ulong_5 = input_buffer[2] & 0xffff;
  temp_uint_4 = (int)temp_ulong_3 + temp_int_2;
  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_2 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_4 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_1 = temp_ulong_5 * temp_ulong_4;
  temp_long_1 = temp_ulong_4 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_1;
  if (temp_uint_1 < temp_ulong_1) temp_long_1 += 0x10000;
  temp_uint_6 = temp_uint_2 * (int)temp_ulong_5 + temp_uint_1 * 0x10000;
  temp_ulong_2 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_6 < temp_uint_1 * 0x10000);
  temp_int_2 = ((temp_uint_4 < temp_ulong_3) + 1) - (uint)((temp_ulong_2 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_2 * 2) + 1) - (ulong)((temp_uint_6 & 0x80000000) == 0);
  temp_uint_2 = temp_uint_5 + temp_uint_3 + temp_uint_6 * 2;
  if ((temp_uint_2 < temp_uint_6 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_int_2++;
  }

  temp_uint_3 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_3 = temp_uint_3 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_3 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_3 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_3 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_3 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_int_2++;
  }

  temp_uint_3 = (uint)input_buffer[6] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_2 = (input_buffer[6] >> 0x10) & 0xffff;
  temp_ulong_3 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_3 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_3 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_3 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_2 + temp_uint_5 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_3 += 2;
  } else {
    temp_uint_4 += (int)temp_ulong_3;
    if (temp_uint_4 < temp_ulong_3) temp_uint_3++;
  }
  output_buffer[6] = temp_ulong_2;

  temp_uint_2 = (uint)input_buffer[7] & 0xffff;
  temp_ulong_4 = *input_buffer & 0xffff;
  temp_ulong_3 = (input_buffer[7] >> 0x10) & 0xffff;
  temp_ulong_2 = (*input_buffer >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_3;
  temp_long_1 = temp_ulong_3 * temp_ulong_2;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_2 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_5 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_5 < temp_uint_1 * 0x10000);
  temp_uint_2 = (uint)(temp_ulong_3 >> 0x1f) & 1;
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_5 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_5 * 2;
  if ((temp_uint_4 < temp_uint_5 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_uint_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_uint_2++;
  }

  temp_uint_1 = (uint)input_buffer[6] & 0xffff;
  temp_ulong_4 = input_buffer[1] & 0xffff;
  temp_ulong_2 = (input_buffer[6] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[1] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_5 = temp_uint_1 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_5 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_1 = temp_uint_1 * (int)temp_ulong_4 + temp_uint_5 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_5 >> 0x10) + (ulong)(temp_uint_1 < temp_uint_5 * 0x10000);
  temp_int_2 = (temp_uint_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_1 & 0x80000000) == 0);
  temp_uint_4 += temp_uint_1 * 2;
  if ((temp_uint_4 < temp_uint_1 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }

  temp_uint_2 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_4 = input_buffer[2] & 0xffff;
  temp_ulong_2 = (input_buffer[5] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[2] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_4 + temp_uint_2 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_2 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }

  temp_uint_2 = (uint)input_buffer[4] & 0xffff;
  temp_ulong_4 = input_buffer[3] & 0xffff;
  temp_ulong_2 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_3 = (input_buffer[3] >> 0x10) & 0xffff;
  temp_ulong_5 = temp_ulong_4 * temp_ulong_2;
  temp_long_1 = temp_ulong_2 * temp_ulong_3;
  temp_uint_1 = temp_uint_2 * (int)temp_ulong_3 + (int)temp_ulong_5;
  if (temp_uint_1 < temp_ulong_5) temp_long_1 += 0x10000;
  temp_uint_2 = temp_uint_2 * (int)temp_ulong_4 + temp_uint_1 * 0x10000;
  temp_ulong_3 = temp_long_1 + (ulong)(temp_uint_1 >> 0x10) + (ulong)(temp_uint_2 < temp_uint_1 * 0x10000);
  temp_int_2 = (temp_int_2 + 1) - (uint)((temp_ulong_3 & 0x80000000) == 0);
  temp_ulong_2 = (ulong)(temp_uint_4 + temp_uint_2 * 2);
  temp_ulong_3 = ((ulong)(uint)((int)temp_ulong_3 * 2) + 1) - (ulong)((temp_uint_2 & 0x80000000) == 0);
  if ((temp_ulong_2 < temp_uint_2 * 2) && (temp_ulong_3 = temp_ulong_3 + 1, (int)temp_ulong_3 == 0)) {
    temp_int_2 += 2;
  } else {
    temp_uint_3 += (int)temp_ulong_3;
    if (temp_uint_3 < temp_ulong_3) temp_int_2++;
  }
  output_buffer[7] = temp_ulong_2;

  temp_ulong_4 = input_buffer[4] & 0xffff;
  temp_ulong_3 = (input_buffer[4] >> 0x10) & 0xffff;
  temp_ulong_2 = temp_ulong_4 * temp_ulong_3;
  temp_int_1 = (int)temp_ulong_4;
  temp_ulong_4 = (temp_ulong_2 * 0x20000) & 0x1fffe0000;
  temp_uint_5 = temp_int_1 * temp_int_1 + (int)temp_ulong_4;
  temp_ulong_3 = temp_ulong_3 * temp_ulong_3 + (temp_ulong_2 >> 0xf) + (ulong)(temp_uint_5 < temp_ulong_4) + (ulong)((ulong)(temp_uint_5 + temp_uint_3) < (ulong)temp_uint_5);
  temp_uint_4 = (int)temp_ulong_3 + temp_int_2;
  temp_uint_2 = (uint)input_buffer[5] & 0xffff;
  temp_ulong_5 = input_buffer[3] & 0xffff;
  temp_ulong_4 = (input_buffer[5] >>
