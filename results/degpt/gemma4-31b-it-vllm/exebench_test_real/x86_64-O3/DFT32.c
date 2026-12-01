void fft_butterfly_transform(float *data_buffer, long twiddle_factors)
{
  float sum_0_3, diff_0_3, sum_diff_0_3, diff_diff_0_3, sum_16_19, diff_16_19, sum_diff_4_7, sum_diff_8_11, sum_diff_12_15, diff_diff_4_7;
  float diff_diff_8_11, diff_diff_12_15, sum_diff_16_19, sum_diff_20_23, sum_diff_24_27, sum_diff_28_31, diff_diff_16_19, diff_diff_20_23, diff_diff_24_27, diff_diff_28_31;
  float sum_4_7, diff_4_7, sum_diff_8_11_stage2, sum_8_11, diff_8_11, sum_12_15, sum_12_15_stage2, stage2_sum_0_4, stage2_sum_8_12, stage2_sum_8_12_alt;
  float stage2_sum_16_20, stage2_sum_24_28, sum_20_23, diff_20_23, sum_24_27, diff_24_27, sum_28_31, rot_val_0, diff_28_31, stage2_diff_0_12;

  /* Stage 1: Initial Fast Fourier Transform (FFT) / Butterfly operations on input array */
  sum_diff_0_3 = (data_buffer[0] + data_buffer[1]) - (data_buffer[2] + data_buffer[3]);
  diff_diff_0_3 = (data_buffer[0] - data_buffer[1]) - (data_buffer[2] - data_buffer[3]);
  sum_0_3 = data_buffer[0] + data_buffer[1] + data_buffer[2] + data_buffer[3];
  diff_0_3 = (data_buffer[0] - data_buffer[1]) + (data_buffer[2] - data_buffer[3]);

  sum_diff_4_7 = (data_buffer[4] + data_buffer[5]) - (data_buffer[6] + data_buffer[7]);
  diff_diff_4_7 = (data_buffer[4] - data_buffer[5]) - (data_buffer[6] - data_buffer[7]);
  sum_4_7 = data_buffer[4] + data_buffer[5] + data_buffer[6] + data_buffer[7];
  diff_4_7 = (data_buffer[4] - data_buffer[5]) + (data_buffer[6] - data_buffer[7]);

  sum_diff_8_11 = (data_buffer[8] + data_buffer[9]) - (data_buffer[10] + data_buffer[11]);
  diff_diff_8_11 = (data_buffer[8] - data_buffer[9]) - (data_buffer[10] - data_buffer[11]);
  sum_8_11 = data_buffer[8] + data_buffer[9] + data_buffer[10] + data_buffer[11];
  diff_8_11 = (data_buffer[8] - data_buffer[9]) + (data_buffer[10] - data_buffer[11]);

  sum_diff_12_15 = (data_buffer[12] + data_buffer[13]) - (data_buffer[14] + data_buffer[15]);
  diff_diff_12_15 = (data_buffer[12] - data_buffer[13]) - (data_buffer[14] - data_buffer[15]);
  sum_12_15_stage2 = data_buffer[12] + data_buffer[13] + data_buffer[14] + data_buffer[15];
  stage2_sum_8_12 = (data_buffer[12] - data_buffer[13]) + (data_buffer[14] - data_buffer[15]);

  sum_diff_16_19 = (data_buffer[16] + data_buffer[17]) - (data_buffer[18] + data_buffer[19]);
  diff_diff_16_19 = (data_buffer[16] - data_buffer[17]) - (data_buffer[18] - data_buffer[19]);
  sum_16_19 = data_buffer[16] + data_buffer[17] + data_buffer[18] + data_buffer[19];
  diff_16_19 = (data_buffer[16] - data_buffer[17]) + (data_buffer[18] - data_buffer[19]);

  sum_diff_20_23 = (data_buffer[20] + data_buffer[21]) - (data_buffer[22] + data_buffer[23]);
  diff_diff_20_23 = (data_buffer[20] - data_buffer[21]) - (data_buffer[22] - data_buffer[23]);
  sum_20_23 = data_buffer[20] + data_buffer[21] + data_buffer[22] + data_buffer[23];
  diff_20_23 = (data_buffer[20] - data_buffer[21]) + (data_buffer[22] - data_buffer[23]);

  sum_diff_24_27 = (data_buffer[24] + data_buffer[25]) - (data_buffer[26] + data_buffer[27]);
  diff_diff_24_27 = (data_buffer[24] - data_buffer[25]) - (data_buffer[26] - data_buffer[27]);
  sum_24_27 = data_buffer[24] + data_buffer[25] + data_buffer[26] + data_buffer[27];
  diff_24_27 = (data_buffer[24] - data_buffer[25]) + (data_buffer[26] - data_buffer[27]);

  sum_diff_28_31 = (data_buffer[28] + data_buffer[29]) - (data_buffer[30] + data_buffer[31]);
  diff_diff_28_31 = (data_buffer[28] - data_buffer[29]) - (data_buffer[30] - data_buffer[31]);
  sum_28_31 = data_buffer[28] + data_buffer[29] + data_buffer[30] + data_buffer[31];
  diff_28_31 = (data_buffer[28] - data_buffer[29]) + (data_buffer[30] - data_buffer[31]);

  /* Stage 2: Sums and differences of previous results */
  stage2_sum_0_4 = sum_4_7 + sum_0_3;
  stage2_sum_8_12_alt = sum_12_15_stage2 + sum_8_11;
  stage2_sum_16_20 = sum_20_23 + sum_16_19;
  stage2_sum_24_28 = sum_28_31 + sum_24_27;
  sum_0_3 = sum_0_3 - sum_4_7;
  sum_8_11 = sum_8_11 - sum_12_15_stage2;
  sum_16_19 = sum_16_19 - sum_20_23;
  sum_24_27 = sum_24_27 - sum_28_31;
  sum_4_7 = sum_diff_4_7 + sum_diff_0_3;
  sum_diff_8_11_stage2 = sum_diff_12_15 + sum_diff_8_11;
  sum_12_15_stage2 = sum_diff_20_23 + sum_diff_16_19;
  sum_20_23 = sum_diff_28_31 + sum_diff_24_27;
  sum_diff_0_3 = sum_diff_0_3 - sum_diff_4_7;
  sum_diff_8_11 = sum_diff_8_11 - sum_diff_12_15;
  sum_diff_16_19 = sum_diff_16_19 - sum_diff_20_23;
  sum_diff_24_27 = sum_diff_24_27 - sum_diff_28_31;

  /* Stage 3: Complex multiplication/rotation using constant DAT_00102000 */
  rot_val_0 = (diff_4_7 + diff_diff_4_7) * ROTATION_CONSTANT;
  sum_diff_4_7 = (stage2_sum_8_12 + diff_diff_12_15) * ROTATION_CONSTANT;
  sum_diff_12_15 = (diff_20_23 + diff_diff_20_23) * ROTATION_CONSTANT;
  sum_28_31 = (diff_28_31 + diff_diff_28_31) * ROTATION_CONSTANT;
  sum_diff_28_31 = (diff_4_7 - diff_diff_4_7) * ROTATION_CONSTANT;
  diff_4_7 = (stage2_sum_8_12 - diff_diff_12_15) * ROTATION_CONSTANT;
  diff_diff_20_23 = (diff_20_23 - diff_diff_20_23) * ROTATION_CONSTANT;
  diff_diff_28_31 = (diff_28_31 - diff_diff_28_31) * ROTATION_CONSTANT;

  /* Stage 4: Mixing rotated values back into the dataset */
  diff_diff_12_15 = diff_0_3 + rot_val_0;
  sum_12_15 = diff_8_11 + sum_diff_4_7;
  diff_28_31 = diff_16_19 + sum_diff_12_15;
  sum_diff_20_23 = diff_24_27 + sum_28_31;
  diff_0_3 = diff_0_3 - rot_val_0;
  diff_8_11 = diff_8_11 - sum_diff_4_7;
  diff_16_19 = diff_16_19 - sum_diff_12_15;
  diff_24_27 = diff_24_27 - sum_28_31;

  sum_diff_4_7 = diff_diff_0_3 + sum_diff_28_31;
  rot_val_0 = diff_diff_8_11 + diff_4_7;
  sum_diff_12_15 = diff_diff_16_19 + diff_diff_20_23;
  diff_diff_4_7 = diff_diff_24_27 + diff_diff_28_31;
  diff_diff_0_3 = diff_diff_0_3 - sum_diff_28_31;
  diff_diff_8_11 = diff_diff_8_11 - diff_4_7;
  diff_diff_16_19 = diff_diff_16_19 - diff_diff_20_23;
  diff_diff_24_27 = diff_diff_24_27 - diff_diff_28_31;

  /* Intermediate write-back to param_1 array */
  data_buffer[4] = sum_0_3;
  data_buffer[5] = diff_0_3;
  data_buffer[6] = sum_diff_0_3;
  data_buffer[7] = diff_diff_0_3;
  data_buffer[12] = sum_8_11;
  data_buffer[13] = diff_8_11;
  data_buffer[14] = sum_diff_8_11;
  data_buffer[15] = diff_diff_8_11;
  data_buffer[0] = stage2_sum_0_4;
  data_buffer[1] = diff_diff_12_15;
  data_buffer[2] = sum_4_7;
  data_buffer[3] = sum_diff_4_7;
  data_buffer[16] = stage2_sum_16_20;
  data_buffer[17] = diff_28_31;
  data_buffer[18] = sum_12_15_stage2;
  data_buffer[19] = sum_diff_12_15;
  data_buffer[28] = sum_24_27;
  data_buffer[29] = diff_24_27;
  data_buffer[30] = sum_diff_24_27;
  data_buffer[31] = diff_diff_24_27;
  data_buffer[24] = stage2_sum_24_28;
  data_buffer[25] = sum_diff_20_23;
  data_buffer[26] = sum_20_23;
  data_buffer[27] = diff_diff_4_7;

  sum_diff_28_31 = stage2_sum_0_4 + stage2_sum_8_12_alt;
  stage2_sum_0_4 = stage2_sum_0_4 - stage2_sum_8_12_alt;
  data_buffer[8] = stage2_sum_8_12_alt;
  data_buffer[9] = sum_12_15;
  data_buffer[10] = sum_diff_8_11_stage2;
  data_buffer[11] = rot_val_0;

  stage2_diff_0_12 = sum_0_3 - sum_8_11;
  sum_8_11 = sum_8_11 + sum_0_3;
  data_buffer[16] = sum_16_19;
  data_buffer[17] = diff_16_19;
  data_buffer[18] = sum_diff_16_19;
  data_buffer[19] = diff_diff_16_19;
  data_buffer[0] = sum_diff_28_31;
  data_buffer[8] = stage2_sum_0_4;
  data_buffer[12] = stage2_diff_0_12;
  data_buffer[4] = sum_8_11;

  /* Stage 5: Complex rotation using twiddle factors from param_2 */
  sum_0_3 = diff_diff_8_11 * *(float *)(twiddle_factors + 8) + sum_12_15 * *(float *)(twiddle_factors + 0x28);
  diff_diff_8_11 = sum_12_15 * *(float *)(twiddle_factors + 8) - diff_diff_8_11 * *(float *)(twiddle_factors + 0x28);
  diff_diff_28_31 = sum_0_3 + diff_diff_12_15;
  diff_4_7 = diff_diff_0_3 - diff_diff_8_11;
  diff_diff_8_11 = diff_diff_8_11 + diff_diff_0_3;
  data_buffer[1] = diff_diff_28_31;
  diff_diff_12_15 = diff_diff_12_15 - sum_0_3;
  data_buffer[7] = diff_diff_8_11;
  data_buffer[9] = diff_diff_12_15;
  data_buffer[15] = diff_4_7;

  sum_12_15 = *(float *)(twiddle_factors + 0x30) * sum_diff_8_11_stage2 + sum_diff_8_11 * *(float *)(twiddle_factors + 0x10);
  sum_diff_8_11_stage2 = sum_diff_8_11_stage2 * *(float *)(twiddle_factors + 0x10) - sum_diff_8_11 * *(float *)(twiddle_factors + 0x30);
  stage2_sum_8_12 = sum_4_7 + sum_12_15;
  sum_4_7 = sum_4_7 - sum_12_15;
  data_buffer[2] = stage2_sum_8_12;
  data_buffer[10] = sum_4_7;
  stage2_sum_8_12_alt = sum_diff_0_3 - sum_diff_8_11_stage2;
  sum_diff_0_3 = sum_diff_0_3 + sum_diff_8_11_stage2;
  data_buffer[14] = stage2_sum_8_12_alt;
  data_buffer[6] = sum_diff_0_3;

  sum_diff_8_11_stage2 = *(float *)(twiddle_factors + 0x38) * rot_val_0 + diff_8_11 * *(float *)(twiddle_factors + 0x18);
  rot_val_0 = rot_val_0 * *(float *)(twiddle_factors + 0x18) - diff_8_11 * *(float *)(twiddle_factors + 0x38);
  diff_8_11 = sum_diff_4_7 + sum_diff_8_11_stage2;
  sum_diff_4_7 = sum_diff_4_7 - sum_diff_8_11_stage2;
  data_buffer[3] = diff_8_11;
  diff_20_23 = diff_0_3 - rot_val_0;
  data_buffer[11] = sum_diff_4_7;
  diff_0_3 = diff_0_3 + rot_val_0;
  data_buffer[13] = diff_20_23;
  data_buffer[5] = diff_0_3;

  sum_28_31 = stage2_sum_16_20 + stage2_sum_24_28;
  data_buffer[16] = sum_28_31;
  stage2_sum_16_20 = stage2_sum_16_20 - stage2_sum_24_28;
  diff_diff_20_23 = sum_24_27 + sum_16_19;
  sum_16_19 = sum_16_19 - sum_24_27;
  data_buffer[24] = stage2_sum_16_20;
  data_buffer[20] = diff_diff_20_23;
  data_buffer[28] = sum_16_19;

  rot_val_0 = *(float *)(twiddle_factors + 8) * diff_diff_24_27 + *(float *)(twiddle_factors + 0x28) * sum_diff_20_23;
  sum_12_15 = *(float *)(twiddle_factors + 8) * sum_diff_20_23 - *(float *)(twiddle_factors + 0x28) * diff_diff_24_27;
  sum_diff_8_11_stage2 = diff_28_31 + rot_val_0;
  diff_28_31 = diff_28_31 - rot_val_0;
  diff_diff_0_3 = diff_diff_16_19 - sum_12_15;
  data_buffer[17] = sum_diff_8_11_stage2;
  sum_12_15 = sum_12_15 + diff_diff_16_19;
  data_buffer[25] = diff_28_31;
  data_buffer[31] = diff_diff_0_3;
  data_buffer[23] = sum_12_15;

  diff_diff_16_19 = *(float *)(twiddle_factors + 0x10) * sum_diff_24_27 + *(float *)(twiddle_factors + 0x30) * sum_20_23;
  rot_val_0 = *(float *)(twiddle_factors + 0x10) * sum_20_23 - *(float *)(twiddle_factors + 0x30) * sum_diff_24_27;
  diff_diff_24_27 = sum_12_15_stage2 - diff_diff_16_19;
  diff_diff_16_19 = diff_diff_16_19 + sum_12_15_stage2;
  sum_diff_8_11 = rot_val_0 + sum_diff_16_19;
  sum_diff_16_19 = sum_diff_16_19 - rot_val_0;
  data_buffer[26] = diff_diff_24_27;
  data_buffer[18] = diff_diff_16_19;
  data_buffer[22] = sum_diff_8_11;
  data_buffer[30] = sum_diff_16_19;

  sum_0_3 = *(float *)(twiddle_factors + 0x38) * diff_diff_4_7 + *(float *)(twiddle_factors + 0x18) * diff_24_27;
  sum_diff_24_27 = diff_diff_4_7 * *(float *)(twiddle_factors + 0x18) - *(float *)(twiddle_factors + 0x38) * diff_24_27;
  rot_val_0 = sum_0_3 + sum_diff_12_15;
  sum_diff_12_15 = sum_diff_12_15 - sum_0_3;
  sum_0_3 = sum_diff_24_27 + diff_16_19;
  diff_16_19 = diff_16_19 - sum_diff_24_27;
  data_buffer[19] = rot_val_0;
  data_buffer[27] = sum_diff_12_15;
  data_buffer[21] = sum_0_3;
  data_buffer[0] = sum_diff_28_31 + sum_28_31;
  data_buffer[29] = diff_16_19;
  data_buffer[16] = sum_diff_28_31 - sum_28_31;
  data_buffer[24] = stage2_sum_0_4 - stage2_sum_16_20;
  data_buffer[8] = stage2_sum_0_4 + stage2_sum_16_20;

  /* Final conditional processing block based on pointer/memory alignment checks */
  if (((data_buffer + 9 < (float *)(twiddle_factors + 0x40U) && (float *)(twiddle_factors + 4U) < data_buffer + 0x10) ||
      (data_buffer + 0x19 < (float *)(twiddle_factors + 0x40U) && (float *)(twiddle_factors + 4U) < data_buffer + 0x20) ||
      ((ulong)((long)data_buffer + (4 - (twiddle_factors + 8))) < 0x29) ||
      ((ulong)((long)data_buffer + (0x44 - (twiddle_factors + 8))) < 0x29)) {
    /* Branch A: Complex rotation and mixing */
    sum_diff_24_27 = sum_diff_8_11_stage2 * *(float *)(twiddle_factors + 0x24) + diff_diff_0_3 * *(float *)(twiddle_factors + 4);
    sum_diff_8_11_stage2 = *(float *)(twiddle_factors + 4) * sum_diff_8_11_stage2 - *(float *)(twiddle_factors + 0x24) * diff_diff_0_3;
    data_buffer[17] = diff_diff_28_31 - sum_diff_24_27;
    data_buffer[1] = diff_diff_28_31 + sum_diff_24_27;
    data_buffer[15] = diff_4_7 + sum_diff_8_11_stage2;
    data_buffer[31] = diff_4_7 - sum_diff_8_11_stage2;
    sum_diff_24_27 = *(float *)(twiddle_factors + 0x28) * diff_diff_16_19 + sum_diff_16_19 * *(float *)(twiddle_factors + 8);
    sum_diff_8_11_stage2 = *(float *)(twiddle_factors + 8) * diff_diff_16_19 - *(float *)(twiddle_factors + 0x28) * sum_diff_16_19;
    data_buffer[18] = stage2_sum_8_12 - sum_diff_24_27;
    data_buffer[2] = stage2_sum_8_12 + sum_diff_24_27;
    data_buffer[14] = stage2_sum_8_12_alt + sum_diff_8_11_stage2;
    data_buffer[30] = stage2_sum_8_12_alt - sum_diff_8_11_stage2;
    sum_diff_8_11_stage2 = *(float *)(twiddle_factors + 0x2c) * rot_val_0 + *(float *)(twiddle_factors + 0xc) * diff_16_19;
    rot_val_0 = *(float *)(twiddle_factors + 0xc) * rot_val_0 - *(float *)(twiddle_factors + 0x2c) * diff_16_19;
    data_buffer[19] = diff_8_11 - sum_diff_8_11_stage2;
    data_buffer[3] = diff_8_11 + sum_diff_8_11_stage2;
    data_buffer[29] = diff_20_23 - rot_val_0;
    data_buffer[13] = diff_20_23 + rot_val_0;
    sum_diff_8_11_stage2 = sum_16_19 * *(float *)(twiddle_factors + 0x10) + diff_diff_20_23 * *(float *)(twiddle_factors + 0x30);
    rot_val_0 = *(float *)(twiddle_factors + 0x10) * diff_diff_20_23 - *(float *)(twiddle_factors + 0x30) * sum_16_19;
    data_buffer[4] = sum_8_11 + sum_diff_8_11_stage2;
    data_buffer[20] = sum_8_11 - sum_diff_8_11_stage2;
    data_buffer[28] = stage2_diff_0_12 - rot_val_0;
    data_buffer[12] = stage2_diff_0_12 + rot_val_0;
    sum_diff_8_11_stage2 = *(float *)(twiddle_factors + 0x34) * sum_0_3 + *(float *)(twiddle_factors + 0x14) * sum_diff_12_15;
    rot_val_0 = sum_0_3 * *(float *)(twiddle_factors + 0x14) - *(float *)(twiddle_factors + 0x34) * sum_diff_12_15;
    data_buffer[21] = diff_0_3 - sum_diff_8_11_stage2;
    data_buffer[5] = diff_0_3 + sum_diff_8_11_stage2;
    data_buffer[27] = sum_diff_4_7 - rot_val_0;
    data_buffer[11] = sum_diff_4_7 + rot_val_0;
    rot_val_0 = sum_diff_8_11 * *(float *)(twiddle_factors + 0x38) + diff_diff_24_27 * *(float *)(twiddle_factors + 0x18);
    sum_diff_8_11_stage2 = sum_diff_8_11 * *(float *)(twiddle_factors + 0x18) - *(float *)(twiddle_factors + 0x38) * diff_diff_24_27;
    data_buffer[6] = sum_diff_0_3 + rot_val_0;
    data_buffer[22] = sum_diff_0_3 - rot_val_0;
    data_buffer[26] = sum_4_7 - sum_diff_8_11_stage2;
    data_buffer[10] = sum_4_7 + sum_diff_8_11_stage2;
    rot_val_0 = diff_28_31 * *(float *)(twiddle_factors + 0x1c) + sum_12_15 * *(float *)(twiddle_factors + 0x3c);
    diff_28_31 = sum_12_15 * *(float *)(twiddle_factors + 0x1c) - diff_28_31 * *(float *)(twiddle_factors + 0x3c);
  } else {
    /* Branch B: Alternative complex rotation and mixing */
    rot_val_0 = data_buffer[1];
    sum_diff_8_11_stage2 = data_buffer[2];
    sum_0_3 = data_buffer[3];
    sum_diff_0_3 = data_buffer[4];
    diff_0_3 = data_buffer[12];
    sum_diff_8_11 = data_buffer[13];
    sum_diff_16_19 = data_buffer[14];
    sum_diff_24_27 = data_buffer[15];
    diff_16_19 = *(float *)(twiddle_factors + 4) * data_buffer[31] + data_buffer[17] * *(float *)(twiddle_factors + 0x24);
    sum_8_11 = *(float *)(twiddle_factors + 8) * data_buffer[30] + data_buffer[18] * *(float *)(twiddle_factors + 0x28);
    sum_diff_4_7 = *(float *)(twiddle_factors + 0xc) * data_buffer[29] + data_buffer[19] * *(float *)(twiddle_factors + 0x2c);
    sum_diff_12_15 = *(float *)(twiddle_factors + 0x10) * data_buffer[28] + data_buffer[20] * *(float *)(twiddle_factors + 0x30);
    diff_diff_4_7 = data_buffer[26];
    sum_24_27 = data_buffer[27];
    diff_diff_0_3 = data_buffer[17] * *(float *)(twiddle_factors + 4) - data_buffer[31] * *(float *)(twiddle_factors + 0x24);
    diff_diff_16_19 = data_buffer[18] * *(float *)(twiddle_factors + 8) - data_buffer[30] * *(float *)(twiddle_factors + 0x28);
    diff_diff_24_27 = data_buffer[19] * *(float *)(twiddle_factors + 0xc) - data_buffer[29] * *(float *)(twiddle_factors + 0x2c);
    sum_16_19 = data_buffer[20] * *(float *)(twiddle_factors + 0x10) - data_buffer[28] * *(float *)(twiddle_factors + 0x30);
    data_buffer[1] = diff_16_19 + rot_val_0;
    data_buffer[2] = sum_8_11 + sum_diff_8_11_stage2;
    data_buffer[3] = sum_diff_4_7 + sum_0_3;
    data_buffer[4] = sum_diff_12_15 + sum_diff_0_3;
    data_buffer[17] = rot_val_0 - diff_16_19;
    data_buffer[18] = sum_diff_8_11_stage2 - sum_8_11;
    data_buffer[19] = sum_0_3 - sum_diff_4_7;
    data_buffer[20] = sum_diff_0_3 - sum_diff_12_15;
    data_buffer[12] = sum_16_19 + diff_0_3;
    data_buffer[13] = diff_diff_24_27 + sum_diff_8_11;
    data_buffer[14] = diff_diff_16_19 + sum_diff_16_19;
    data_buffer[15] = diff_diff_0_3 + sum_diff_24_27;
    data_buffer[28] = diff_0_3 - sum_16_19;
    data_buffer[29] = sum_diff_8_11 - diff_diff_24_27;
    data_buffer[30] = sum_diff_16_19 - diff_diff_16_19;
    data_buffer[31] = sum_diff_24_27 - diff_diff_0_3;
    sum_diff_0_3 = *(float *)(twiddle_factors + 0x34);
    sum_diff_8_11 = *(float *)(twiddle_factors + 0x38);
    rot_val_0 = *(float *)(twiddle_factors + 0x14);
    diff_0_3 = *(float *)(twiddle_factors + 0x18);
    diff_diff_0_3 = data_buffer[21];
    diff_diff_16_19 = data_buffer[22];
    sum_diff_8_11_stage2 = data_buffer[26];
    sum_0_3 = data_buffer[27];
    sum_diff_16_19 = sum_diff_0_3 * diff_diff_0_3 + rot_val_0 * sum_24_27;
    sum_diff_24_27 = sum_diff_8_11 * diff_diff_16_19 + diff_0_3 * diff_diff_4_7;
    sum_diff_0_3 = rot_val_0 * diff_diff_0_3 - sum_diff_0_3 * sum_24_27;
    diff_0_3 = diff_0_3 * diff_diff_16_19 - sum_diff_8_11 * diff_diff_4_7;
    sum_diff_8_11 = data_buffer[5];
    rot_val_0 = data_buffer[6];
    data_buffer[21] = sum_diff_16_19; 
    data_buffer[22] = sum_diff_24_27;
    data_buffer[5] = sum_diff_8_11 + sum_diff_16_19;
    data_buffer[6] = rot_val_0 + sum_diff_24_27;
    data_buffer[26] = sum_diff_8_11_stage2 + diff_0_3;
    data_buffer[27] = sum_0_3 + sum_diff_0_3;
    data_buffer[10] = sum_diff_8_11_stage2 - diff_0_3;
    data_buffer[11] = sum_0_3 - sum_diff_0_3;
    rot_val_0 = *(float *)(twiddle_factors + 0x3c) * sum_12_15 + *(float *)(twiddle_factors + 0x1c) * diff_28_31;
    diff_28_31 = *(float *)(twiddle_factors + 0x1c) * sum_12_15 - *(float *)(twiddle_factors + 0x3c) * diff_28_31;
  }
  /* Final output assignment */
  data_buffer[7] = rot_val_0 + diff_diff_8_11;
  data_buffer[23] = diff_diff_8_11 - rot_val_0;
  data_buffer[9] = diff_28_31 + diff_diff_12_15;
  data_buffer[25] = diff_diff_12_15 - diff_28_31;
}
