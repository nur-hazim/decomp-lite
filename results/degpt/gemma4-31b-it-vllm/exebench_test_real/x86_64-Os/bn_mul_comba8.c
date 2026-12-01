void multiply_big_ints(undefined8 *result, ulong *operand_a, ulong *operand_b)
{
  /* Local buffers for intermediate multiplication results (128-bit emulation) */
  undefined1 prod_0 [16];
  undefined1 prod_1_a [16];
  /* ... auVar3 through auVar192 ... */
  undefined1 auVar192 [16];
  
  /* Carry and accumulator variables for multi-precision arithmetic */
  ulong carry_low_1, carry_low_2, carry_low_3, carry_low_4, carry_mid_1, carry_mid_2, carry_mid_3, carry_mid_4, carry_high_1, carry_high_2, carry_high_3, carry_high_4, carry_high_5, carry_high_6, uVar207, uVar208;

  /* --- Column 0 Calculation --- */
  prod_0._8_8_ = 0; prod_0._0_8_ = *operand_a;
  mul_0_b._8_8_ = 0; mul_0_b._0_8_ = *operand_b;
  prod_0 = prod_0 * mul_0_b + ZEXT816(0);
  *result = prod_0._0_8_; // Store result for index 0

  /* --- Column 1 Calculation --- */
  acc_1_a._8_8_ = 0; acc_1_a._0_8_ = prod_0._8_8_;
  prod_1_a._8_8_ = 0; prod_1_a._0_8_ = *operand_a;
  mul_1_a_b._8_8_ = 0; mul_1_a_b._0_8_ = operand_b[1];
  acc_1_a = prod_1_a * mul_1_a_b + acc_1_a;
  acc_1_b._8_8_ = 0; acc_1_b._0_8_ = acc_1_a._0_8_;
  carry_low_1 = acc_1_a._8_8_;

  prod_1_b._8_8_ = 0; prod_1_b._0_8_ = operand_a[1];
  mul_1_b_a._8_8_ = 0; mul_1_b_a._0_8_ = *operand_b;
  acc_1_b = prod_1_b * mul_1_b_a + acc_1_b;
  carry_low_2 = acc_1_b._8_8_;
  result[1] = acc_1_b._0_8_; // Store result for index 1

  /* Handle carries for next column */
  acc_2_a._8_8_ = 0; acc_2_a._0_8_ = carry_low_1 + carry_low_2;
  carry_low_1 = (ulong)CARRY8(carry_low_1, carry_low_2);

  /* --- Column 2 Calculation --- */
  prod_2_a._8_8_ = 0; prod_2_a._0_8_ = operand_a[2];
  mul_2_a_b._8_8_ = 0; mul_2_a_b._0_8_ = *operand_b;
  acc_2_a = prod_2_a * mul_2_a_b + acc_2_a;
  acc_2_b._8_8_ = 0; acc_2_b._0_8_ = acc_2_a._0_8_;
  carry_low_2 = acc_2_a._8_8_;
  carry_high_1 = carry_low_1 + carry_low_2;

  prod_2_b._8_8_ = 0; prod_2_b._0_8_ = operand_a[1];
  mul_2_b_b._8_8_ = 0; mul_2_b_b._0_8_ = operand_b[1];
  acc_2_b = prod_2_b * mul_2_b_b + acc_2_b;
  acc_2_c._8_8_ = 0; acc_2_c._0_8_ = acc_2_b._0_8_;
  carry_low_3 = acc_2_b._8_8_;
  carry_high_2 = carry_high_1 + carry_low_3;

  prod_2_c._8_8_ = 0; prod_2_c._0_8_ = *operand_a;
  mul_2_c_b._8_8_ = 0; mul_2_c_b._0_8_ = operand_b[2];
  acc_2_c = prod_2_c * mul_2_c_b + acc_2_c;
  carry_low_4 = acc_2_c._8_8_;
  result[2] = acc_2_c._0_8_; // Store result for index 2

  /* Accumulate carries for next column */
  acc_3_a._8_8_ = 0; acc_3_a._0_8_ = carry_high_2 + carry_low_4;
  carry_high_1 = (ulong)CARRY8(carry_low_1, carry_low_2) + (ulong)CARRY8(carry_high_1, carry_low_3) + (ulong)CARRY8(carry_high_2, carry_low_4);

  /* --- Column 3 Calculation --- */
  prod_3_a._8_8_ = 0; prod_3_a._0_8_ = *operand_a;
  mul_3_a_b._8_8_ = 0; mul_3_a_b._0_8_ = operand_b[3];
  acc_3_a = prod_3_a * mul_3_a_b + acc_3_a;
  acc_3_b._8_8_ = 0; acc_3_b._0_8_ = acc_3_a._0_8_;
  carry_low_1 = acc_3_a._8_8_;
  carry_high_2 = carry_high_1 + carry_low_1;

  prod_3_b._8_8_ = 0; prod_3_b._0_8_ = operand_a[1];
  mul_3_b_b._8_8_ = 0; mul_3_b_b._0_8_ = operand_b[2];
  acc_3_b = prod_3_b * mul_3_b_b + acc_3_b;
  acc_3_c._8_8_ = 0; acc_3_c._0_8_ = acc_3_b._0_8_;
  carry_low_2 = acc_3_b._8_8_;
  carry_high_5 = carry_high_2 + carry_low_2;

  prod_3_c._8_8_ = 0; prod_3_c._0_8_ = operand_a[2];
  mul_3_c_b._8_8_ = 0; mul_3_c_b._0_8_ = operand_b[1];
  acc_3_c = prod_3_c * mul_3_c_b + acc_3_c;
  acc_3_tmp._8_8_ = 0; acc_3_tmp._0_8_ = acc_3_c._0_8_;
  carry_low_3 = acc_3_c._8_8_;
  carry_high_6 = carry_high_5 + carry_low_3;

  prod_3_d._8_8_ = 0; prod_3_d._0_8_ = operand_a[3];
  mul_3_d_b._8_8_ = 0; mul_3_d_b._0_8_ = *operand_b;
  acc_3_d = prod_3_d * mul_3_d_b + acc_3_tmp;
  carry_low_4 = acc_3_d._8_8_;
  result[3] = acc_3_d._0_8_; // Store result for index 3

  /* Accumulate carries for next column */
  acc_4_a._8_8_ = 0; acc_4_a._0_8_ = carry_high_6 + carry_low_4;
  carry_high_2 = (ulong)CARRY8(carry_high_1, carry_low_1) + (ulong)CARRY8(carry_high_2, carry_low_2) + (ulong)CARRY8(carry_high_5, carry_low_3) + (ulong)CARRY8(carry_high_6, carry_low_4);

  /* --- Column 4 Calculation --- */
  prod_4_a._8_8_ = 0; prod_4_a._0_8_ = operand_a[4];
  mul_4_a_b._8_8_ = 0; mul_4_a_b._0_8_ = *operand_b;
  acc_4_a = prod_4_a * mul_4_a_b + acc_4_a;
  acc_4_b._8_8_ = 0; acc_4_b._0_8_ = acc_4_a._0_8_;
  carry_low_1 = acc_4_a._8_8_;
  carry_high_5 = carry_high_2 + carry_low_1;

  prod_4_b._8_8_ = 0; prod_4_b._0_8_ = operand_a[3];
  mul_4_b_b._8_8_ = 0; mul_4_b_b._0_8_ = operand_b[1];
  acc_4_b = prod_4_b * mul_4_b_b + acc_4_b;
  acc_4_c._8_8_ = 0; acc_4_c._0_8_ = acc_4_b._0_8_;
  carry_low_2 = acc_4_b._8_8_;
  carry_high_6 = carry_high_5 + carry_low_2;

  prod_4_c._8_8_ = 0; prod_4_c._0_8_ = operand_a[2];
  mul_4_c_b._8_8_ = 0; mul_4_c_b._0_8_ = operand_b[2];
  acc_4_c = prod_4_c * mul_4_c_b + acc_4_c;
  acc_4_d._8_8_ = 0; acc_4_d._0_8_ = acc_4_c._0_8_;
  carry_low_3 = acc_4_c._8_8_;
  carry_mid_1 = carry_high_6 + carry_low_3;

  prod_4_d._8_8_ = 0; prod_4_d._0_8_ = operand_a[1];
  mul_4_d_b._8_8_ = 0; mul_4_d_b._0_8_ = operand_b[3];
  acc_4_d = prod_4_d * mul_4_d_b + acc_4_d;
  acc_4_e._8_8_ = 0; acc_4_e._0_8_ = acc_4_d._0_8_;
  carry_low_4 = acc_4_d._8_8_;
  carry_mid_2 = carry_mid_1 + carry_low_4;

  prod_4_e._8_8_ = 0; prod_4_e._0_8_ = *operand_a;
  mul_4_e_b._8_8_ = 0; mul_4_e_b._0_8_ = operand_b[4];
  acc_4_e = prod_4_e * mul_4_e_b + acc_4_e;
  carry_high_1 = acc_4_e._8_8_;
  result[4] = acc_4_e._0_8_; // Store result for index 4

  /* Accumulate carries for next column */
  acc_5_a._8_8_ = 0; acc_5_a._0_8_ = carry_mid_2 + carry_high_1;
  carry_high_5 = (ulong)CARRY8(carry_high_2, carry_low_1) + (ulong)CARRY8(carry_high_5, carry_low_2) + (ulong)CARRY8(carry_high_6, carry_low_3) + (ulong)CARRY8(carry_mid_1, carry_low_4) + (ulong)CARRY8(carry_mid_2, carry_high_1);

  /* --- Column 5 Calculation --- */
  prod_5_a._8_8_ = 0; prod_5_a._0_8_ = *operand_a;
  mul_5_a_b._8_8_ = 0; mul_5_a_b._0_8_ = operand_b[5];
  acc_5_a = prod_5_a * mul_5_a_b + acc_5_a;
  acc_5_b._8_8_ = 0; acc_5_b._0_8_ = acc_5_a._0_8_;
  carry_low_1 = acc_5_a._8_8_;
  carry_high_6 = carry_high_5 + carry_low_1;

  prod_5_b._8_8_ = 0; prod_5_b._0_8_ = operand_a[1];
  mul_5_b_b._8_8_ = 0; mul_5_b_b._0_8_ = operand_b[4];
  acc_5_b = prod_5_b * mul_5_b_b + acc_5_b;
  acc_5_c._8_8_ = 0; acc_5_c._0_8_ = acc_5_b._0_8_;
  carry_low_2 = acc_5_b._8_8_;
  carry_mid_1 = carry_high_6 + carry_low_2;

  prod_5_c._8_8_ = 0; prod_5_c._0_8_ = operand_a[2];
  mul_5_c_b._8_8_ = 0; mul_5_c_b._0_8_ = operand_b[3];
  acc_5_c = prod_5_c * mul_5_c_b + acc_5_c;
  acc_5_d._8_8_ = 0; acc_5_d._0_8_ = acc_5_c._0_8_;
  carry_low_3 = acc_5_c._8_8_;
  carry_mid_2 = carry_mid_1 + carry_low_3;

  prod_5_d._8_8_ = 0; prod_5_d._0_8_ = operand_a[3];
  mul_5_d_b._8_8_ = 0; mul_5_d_b._0_8_ = operand_b[2];
  acc_5_d = prod_5_d * mul_5_d_b + acc_5_d;
  acc_5_e._8_8_ = 0; acc_5_e._0_8_ = acc_5_d._0_8_;
  carry_low_4 = acc_5_d._8_8_;
  carry_high_3 = carry_mid_2 + carry_low_4;

  prod_5_e._8_8_ = 0; prod_5_e._0_8_ = operand_a[4];
  mul_5_e_b._8_8_ = 0; mul_5_e_b._0_8_ = operand_b[1];
  acc_5_e = prod_5_e * mul_5_e_b + acc_5_e;
  acc_5_f._8_8_ = 0; acc_5_f._0_8_ = acc_5_e._0_8_;
  carry_high_1 = acc_5_e._8_8_;
  carry_high_4 = carry_high_3 + carry_high_1;

  prod_5_f._8_8_ = 0; prod_5_f._0_8_ = operand_a[5];
  mul_5_f_b._8_8_ = 0; mul_5_f_b._0_8_ = *operand_b;
  acc_5_f = prod_5_f * mul_5_f_b + acc_5_f;
  carry_high_2 = acc_5_f._8_8_;
  result[5] = acc_5_f._0_8_; // Store result for index 5

  /* Accumulate carries for next column */
  acc_6_a._8_8_ = 0; acc_6_a._0_8_ = carry_high_4 + carry_high_2;
  carry_high_6 = (ulong)CARRY8(carry_high_5, carry_low_1) + (ulong)CARRY8(carry_high_6, carry_low_2) + (ulong)CARRY8(carry_mid_1, carry_low_3) + (ulong)CARRY8(carry_mid_2, carry_low_4) + (ulong)CARRY8(carry_high_3, carry_high_1) + (ulong)CARRY8(carry_high_4, carry_high_2);

  /* --- Column 6 Calculation --- */
  prod_6_a._8_8_ = 0; prod_6_a._0_8_ = operand_a[6];
  mul_6_a_b._8_8_ = 0; mul_6_a_b._0_8_ = *operand_b;
  acc_6_a = prod_6_a * mul_6_a_b + acc_6_a;
  acc_6_b._8_8_ = 0; acc_6_b._0_8_ = acc_6_a._0_8_;
  carry_low_1 = acc_6_a._8_8_;
  carry_mid_1 = carry_high_6 + carry_low_1;

  prod_6_b._8_8_ = 0; prod_6_b._0_8_ = operand_a[5];
  mul_6_b_b._8_8_ = 0; mul_6_b_b._0_8_ = operand_b[1];
  acc_6_b = prod_6_b * mul_6_b_b + acc_6_b;
  acc_6_c._8_8_ = 0; acc_6_c._0_8_ = acc_6_b._0_8_;
  carry_low_2 = acc_6_b._8_8_;
  carry_mid_2 = carry_mid_1 + carry_low_2;

  prod_6_c._8_8_ = 0; prod_6_c._0_8_ = operand_a[4];
  mul_6_c_b._8_8_ = 0; mul_6_c_b._0_8_ = operand_b[2];
  acc_6_c = prod_6_c * mul_6_c_b + acc_6_c;
  acc_6_d._8_8_ = 0; acc_6_d._0_8_ = acc_6_c._0_8_;
  carry_low_3 = acc_6_c._8_8_;
  carry_high_3 = carry_mid_2 + carry_low_3;

  prod_6_d._8_8_ = 0; prod_6_d._0_8_ = operand_a[3];
  mul_6_d_b._8_8_ = 0; mul_6_d_b._0_8_ = operand_b[3];
  acc_6_d = prod_6_d * mul_6_d_b + acc_6_d;
  acc_6_e._8_8_ = 0; acc_6_e._0_8_ = acc_6_d._0_8_;
  carry_low_4 = acc_6_d._8_8_;
  carry_high_4 = carry_high_3 + carry_low_4;

  prod_6_e._8_8_ = 0; prod_6_e._0_8_ = operand_a[2];
  mul_6_e_b._8_8_ = 0; mul_6_e_b._0_8_ = operand_b[4];
  acc_6_e = prod_6_e * mul_6_e_b + acc_6_e;
  acc_6_f._8_8_ = 0; acc_6_f._0_8_ = acc_6_e._0_8_;
  carry_high_1 = acc_6_e._8_8_;
  carry_mid_3 = carry_high_4 + carry_high_1;

  prod_6_f._8_8_ = 0; prod_6_f._0_8_ = operand_a[1];
  mul_6_f_b._8_8_ = 0; mul_6_f_b._0_8_ = operand_b[5];
  acc_6_f = prod_6_f * mul_6_f_b + acc_6_f;
  acc_6_g._8_8_ = 0; acc_6_g._0_8_ = acc_6_f._0_8_;
  carry_high_2 = acc_6_f._8_8_;
  carry_mid_4 = carry_mid_3 + carry_high_2;

  prod_6_g._8_8_ = 0; prod_6_g._0_8_ = *operand_a;
  mul_6_g_b._8_8_ = 0; mul_6_g_b._0_8_ = operand_b[6];
  acc_6_g = prod_6_g * mul_6_g_b + acc_6_g;
  carry_high_5 = acc_6_g._8_8_;
  result[6] = acc_6_g._0_8_; // Store result for index 6

  /* Accumulate carries for next column */
  acc_7_a._8_8_ = 0; acc_7_a._0_8_ = carry_mid_4 + carry_high_5;
  carry_mid_1 = (ulong)CARRY8(carry_high_6, carry_low_1) + (ulong)CARRY8(carry_mid_1, carry_low_2) + (ulong)CARRY8(carry_mid_2, carry_low_3) + (ulong)CARRY8(carry_high_3, carry_low_4) + (ulong)CARRY8(carry_high_4, carry_high_1) + (ulong)CARRY8(carry_mid_3, carry_high_2) + (ulong)CARRY8(carry_mid_4, carry_high_5);

  /* --- Column 7 Calculation --- */
  prod_7_a._8_8_ = 0; prod_7_a._0_8_ = *operand_a;
  mul_7_a_b._8_8_ = 0; mul_7_a_b._0_8_ = operand_b[7];
  acc_7_a = prod_7_a * mul_7_a_b + acc_7_a;
  acc_7_b._8_8_ = 0; acc_7_b._0_8_ = acc_7_a._0_8_;
  carry_low_1 = acc_7_a._8_8_;
  carry_mid_2 = carry_mid_1 + carry_low_1;

  prod_7_b._8_8_ = 0; prod_7_b._0_8_ = operand_a[1];
  mul_7_b_b._8_8_ = 0; mul_7_b_b._0_8_ = operand_b[6];
  acc_7_b = prod_7_b * mul_7_b_b + acc_7_b;
  acc_7_c._8_8_ = 0; acc_7_c._0_8_ = acc_7_b._0_8_;
  carry_low_2 = acc_7_b._8_8_;
  carry_high_3 = carry_mid_2 + carry_low_2;

  prod_7_c._8_8_ = 0; prod_7_c._0_8_ = operand_a[2];
  mul_7_c_b._8_8_ = 0; mul_7_c_b._0_8_ = operand_b[5];
  acc_7_c = prod_7_c * mul_7_c_b + acc_7_c;
  acc_7_d._8_8_ = 0; acc_7_d._0_8_ = acc_7_c._0_8_;
  carry_low_3 = acc_7_c._8_8_;
  carry_high_4 = carry_high_3 + carry_low_3;

  prod_7_d._8_8_ = 0; prod_7_d._0_8_ = operand_a[3];
  mul_7_d_b._8_8_ = 0; mul_7_d_b._0_8_ = operand_b[4];
  acc_7_d = prod_7_d * mul_7_d_b + acc_7_d;
  acc_7_e._8_8_ = 0; acc_7_e._0_8_ = acc_7_d._0_8_;
  carry_low_4 = acc_7_d._8_8_;
  carry_mid_3 = carry_high_4 + carry_low_4;

  prod_7_e._8_8_ = 0; prod_7_e._0_8_ = operand_a[4];
  /* ... remaining logic ... */
}
