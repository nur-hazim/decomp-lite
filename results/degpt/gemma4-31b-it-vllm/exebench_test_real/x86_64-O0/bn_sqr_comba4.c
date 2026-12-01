void calculate_matrix_products(ulong *out_results, ulong *in_vectors)
{
  uint temp_val1, temp_val2, temp_val3, temp_val4, temp_val6, temp_val7, temp_val8, temp_val9;
  int temp_int5;
  ulong prod_low, comp_low, comp_high, accumulator, sq_sum0, sq_sum1, sq_sum2;
  int sq_sum3;

  /* Process first element of param_2: Extract 16-bit components and calculate square/product */
  comp_low = *in_vectors & 0xffff;
  comp_high = (ulong)((uint)(*in_vectors >> 0x10) & 0xffff);
  prod_low = comp_low * comp_high;
  temp_int5 = (int)comp_low;
  sq_sum0 = comp_high * comp_high + (prod_low >> 0xf);
  comp_low = (prod_low & 0xffff) << 0x11;
  temp_val1 = (int)comp_low + temp_int5 * temp_int5;
  if (temp_val1 < comp_low) sq_sum0++;
  *out_results = (ulong)temp_val1;

  /* Calculate cross-product/interaction between param_2[0] and param_2[1] */
  temp_val1 = (uint)in_vectors[1] & 0xffff;
  temp_val2 = (uint)(in_vectors[1] >> 0x10) & 0xffff;
  temp_val3 = (uint)*in_vectors & 0xffff;
  temp_val4 = (uint)(*in_vectors >> 0x10) & 0xffff;
  temp_val6 = temp_val3 * temp_val2;
  temp_int5 = temp_val2 * temp_val4;
  temp_val2 = temp_val6 + temp_val4 * temp_val1;
  if (temp_val2 < temp_val6) temp_int5 += 0x10000;
  temp_val4 = temp_int5 + (temp_val2 >> 0x10);
  temp_val1 = temp_val2 * 0x10000 + temp_val1 * temp_val3;
  if (temp_val1 < temp_val2 * 0x10000) temp_val4++;
  temp_val2 = (uint)((temp_val4 & 0x80000000) != 0);
  accumulator = (ulong)(temp_val4 * 2);
  if ((temp_val1 & 0x80000000) != 0) accumulator++;
  comp_low = (ulong)(temp_val1 * 2 + (int)sq_sum0);
  if ((comp_low < temp_val1 * 2) && (accumulator = accumulator + 1, (accumulator & 0xffffffff) == 0)) temp_val2++;
  temp_val1 = (int)accumulator + (uint)((sq_sum0 & 0xffffffff) < sq_sum0);
  if (temp_val1 < accumulator) temp_val2++;
  out_results[1] = comp_low;

  /* Process second element of param_2 and accumulate results */
  comp_low = in_vectors[1] & 0xffff;
  comp_high = (ulong)((uint)(in_vectors[1] >> 0x10) & 0xffff);
  prod_low = comp_low * comp_high;
  temp_int5 = (int)comp_low;
  sq_sum1 = comp_high * comp_high + (prod_low >> 0xf);
  comp_low = (prod_low & 0xffff) << 0x11;
  temp_val3 = (int)comp_low + temp_int5 * temp_int5;
  if (temp_val3 < comp_low) sq_sum1++;
  accumulator = sq_sum1;
  temp_val1 = temp_val3 + temp_val1;
  if ((ulong)temp_val1 < (ulong)temp_val3) accumulator = sq_sum1 + 1;
  temp_val2 = (int)accumulator + temp_val2;
  temp_val3 = (uint)(temp_val2 < accumulator);

  /* Calculate interaction between param_2[0] and param_2[2] */
  temp_val4 = (uint)in_vectors[2] & 0xffff;
  temp_val6 = (uint)(in_vectors[2] >> 0x10) & 0xffff;
  temp_val7 = (uint)*in_vectors & 0xffff;
  temp_val8 = (uint)(*in_vectors >> 0x10) & 0xffff;
  temp_val9 = temp_val7 * temp_val6;
  temp_int5 = temp_val6 * temp_val8;
  temp_val6 = temp_val9 + temp_val8 * temp_val4;
  if (temp_val6 < temp_val9) temp_int5 += 0x10000;
  temp_val8 = temp_int5 + (temp_val6 >> 0x10);
  temp_val4 = temp_val6 * 0x10000 + temp_val4 * temp_val7;
  if (temp_val4 < temp_val6 * 0x10000) temp_val8++;
  if ((temp_val8 & 0x80000000) != 0) temp_val3++;
  accumulator = (ulong)(temp_val8 * 2);
  if ((temp_val4 & 0x80000000) != 0) accumulator++;
  comp_low = (ulong)(temp_val4 * 2 + temp_val1);
  if ((comp_low < temp_val4 * 2) && (accumulator = accumulator + 1, (accumulator & 0xffffffff) == 0)) temp_val3++;
  temp_val2 = (int)accumulator + temp_val2;
  if (temp_val2 < accumulator) temp_val3++;
  out_results[2] = comp_low;

  /* Calculate interaction between param_2[0] and param_2[3] */
  temp_val1 = (uint)in_vectors[3] & 0xffff;
  temp_val4 = (uint)(in_vectors[3] >> 0x10) & 0xffff;
  temp_val6 = (uint)*in_vectors & 0xffff;
  temp_val7 = (uint)(*in_vectors >> 0x10) & 0xffff;
  temp_val8 = temp_val6 * temp_val4;
  temp_int5 = temp_val4 * temp_val7;
  temp_val4 = temp_val8 + temp_val7 * temp_val1;
  if (temp_val4 < temp_val8) temp_int5 += 0x10000;
  temp_val7 = temp_int5 + (temp_val4 >> 0x10);
  temp_val1 = temp_val4 * 0x10000 + temp_val1 * temp_val6;
  if (temp_val1 < temp_val4 * 0x10000) temp_val7++;
  temp_val4 = (uint)((temp_val7 & 0x80000000) != 0);
  accumulator = (ulong)(temp_val7 * 2);
  if ((temp_val1 & 0x80000000) != 0) accumulator++;
  temp_val2 = temp_val1 * 2 + temp_val2;
  if ((temp_val2 < temp_val1 * 2) && (accumulator = accumulator + 1, (accumulator & 0xffffffff) == 0)) temp_val4++;
  temp_val3 = (int)accumulator + temp_val3;
  if (temp_val3 < accumulator) temp_val4++;

  /* Calculate interaction between param_2[1] and param_2[2] */
  temp_val1 = (uint)in_vectors[2] & 0xffff;
  temp_val6 = (uint)(in_vectors[2] >> 0x10) & 0xffff;
  temp_val7 = (uint)in_vectors[1] & 0xffff;
  temp_val8 = (uint)(in_vectors[1] >> 0x10) & 0xffff;
  temp_val9 = temp_val7 * temp_val6;
  temp_int5 = temp_val6 * temp_val8;
  temp_val6 = temp_val9 + temp_val8 * temp_val1;
  if (temp_val6 < temp_val9) temp_int5 += 0x10000;
  temp_val8 = temp_int5 + (temp_val6 >> 0x10);
  temp_val1 = temp_val6 * 0x10000 + temp_val1 * temp_val7;
  if (temp_val1 < temp_val6 * 0x10000) temp_val8++;
  if ((temp_val8 & 0x80000000) != 0) temp_val4++;
  accumulator = (ulong)(temp_val8 * 2);
  if ((temp_val1 & 0x80000000) != 0) accumulator++;
  comp_low = (ulong)(temp_val1 * 2 + temp_val2);
  if ((comp_low < temp_val1 * 2) && (accumulator = accumulator + 1, (accumulator & 0xffffffff) == 0)) temp_val4++;
  temp_val3 = (int)accumulator + temp_val3;
  if (temp_val3 < accumulator) temp_val4++;
  out_results[3] = comp_low;

  /* Process third element of param_2 and accumulate */
  comp_low = in_vectors[2] & 0xffff;
  comp_high = (ulong)((uint)(in_vectors[2] >> 0x10) & 0xffff);
  prod_low = comp_low * comp_high;
  temp_int5 = (int)comp_low;
  sq_sum2 = comp_high * comp_high + (prod_low >> 0xf);
  comp_low = (prod_low & 0xffff) << 0x11;
  temp_val1 = (int)comp_low + temp_int5 * temp_int5;
  if (temp_val1 < comp_low) sq_sum2++;
  accumulator = sq_sum2;
  temp_val3 = temp_val1 + temp_val3;
  if ((ulong)temp_val3 < (ulong)temp_val1) accumulator = sq_sum2 + 1;
  temp_val4 = (int)accumulator + temp_val4;
  temp_val1 = (uint)(temp_val4 < accumulator);

  /* Calculate interaction between param_2[1] and param_2[3] */
  temp_val2 = (uint)in_vectors[3] & 0xffff;
  temp_val6 = (uint)(in_vectors[3] >> 0x10) & 0xffff;
  temp_val7 = (uint)in_vectors[1] & 0xffff;
  temp_val8 = (uint)(in_vectors[1] >> 0x10) & 0xffff;
  temp_val9 = temp_val7 * temp_val6;
  temp_int5 = temp_val6 * temp_val8;
  temp_val6 = temp_val9 + temp_val8 * temp_val2;
  if (temp_val6 < temp_val9) temp_int5 += 0x10000;
  temp_val8 = temp_int5 + (temp_val6 >> 0x10);
  temp_val2 = temp_val6 * 0x10000 + temp_val2 * temp_val7;
  if (temp_val2 < temp_val6 * 0x10000) temp_val8++;
  if ((temp_val8 & 0x80000000) != 0) temp_val1++;
  accumulator = (ulong)(temp_val8 * 2);
  if ((temp_val2 & 0x80000000) != 0) accumulator++;
  comp_low = (ulong)(temp_val2 * 2 + temp_val3);
  if ((comp_low < temp_val2 * 2) && (accumulator = accumulator + 1, (accumulator & 0xffffffff) == 0)) temp_val1++;
  temp_val4 = (int)accumulator + temp_val4;
  if (temp_val4 < accumulator) temp_val1++;
  out_results[4] = comp_low;

  /* Calculate interaction between param_2[2] and param_2[3] */
  temp_val2 = (uint)in_vectors[3] & 0xffff;
  temp_val3 = (uint)(in_vectors[3] >> 0x10) & 0xffff;
  temp_val6 = (uint)in_vectors[2] & 0xffff;
  temp_val7 = (uint)(in_vectors[2] >> 0x10) & 0xffff;
  temp_val8 = temp_val6 * temp_val3;
  temp_int5 = temp_val3 * temp_val7;
  temp_val3 = temp_val8 + temp_val7 * temp_val2;
  if (temp_val3 < temp_val8) temp_int5 += 0x10000;
  temp_val7 = temp_int5 + (temp_val3 >> 0x10);
  temp_val2 = temp_val3 * 0x10000 + temp_val2 * temp_val6;
  if (temp_val2 < temp_val3 * 0x10000) temp_val7++;
  temp_val3 = (uint)((temp_val7 & 0x80000000) != 0);
  accumulator = (ulong)(temp_val7 * 2);
  if ((temp_val2 & 0x80000000) != 0) accumulator++;
  comp_low = (ulong)(temp_val2 * 2 + temp_val4);
  if ((comp_low < temp_val2 * 2) && (accumulator = accumulator + 1, (accumulator & 0xffffffff) == 0)) temp_val3++;
  temp_val1 = (int)accumulator + temp_val1;
  if (temp_val1 < accumulator) temp_val3++;
  out_results[5] = comp_low;

  /* Process fourth element of param_2 and finalize results */
  comp_low = in_vectors[3] & 0xffff;
  temp_val2 = (uint)(in_vectors[3] >> 0x10) & 0xffff;
  comp_high = comp_low * temp_val2;
  temp_int5 = (int)comp_low;
  sq_sum3 = temp_val2 * temp_val2 + (int)(comp_high >> 0xf);
  comp_low = (comp_high & 0xffff) << 0x11;
  temp_val2 = (int)comp_low + temp_int5 * temp_int5;
  if (temp_val2 < comp_low) sq_sum3++;
  accumulator = (ulong)sq_sum3;
  comp_low = (ulong)(temp_val2 + temp_val1);
  if (comp_low < temp_val2) accumulator = (ulong)(sq_sum3 + 1);
  out_results[6] = comp_low;
  out_results[7] = (ulong)((int)accumulator + temp_val3);
}
