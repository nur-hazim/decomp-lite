void multiply_large_numbers(undefined8 *result, ulong *operand_a, ulong *operand_b)
{
  /* Local buffers for intermediate multiplication results and carry handling */
  undefined1 prod_col0 [16];
  undefined1 term_a1 [16];
  /* ... (auVar3 through auVar192 omitted for brevity) ... */
  undefined1 auVar192 [16];
  ulong carry_1, carry_2, carry_3, carry_4, carry_5, carry_6, carry_7, carry_8, carry_9, carry_10, carry_11, carry_12, carry_13, carry_14, uVar207, uVar208;

  /* --- Column 0 Calculation --- */
  prod_col0._8_8_ = 0; prod_col0._0_8_ = *operand_a;
  term_b0._8_8_ = 0; term_b0._0_8_ = *operand_b;
  prod_col0 = prod_col0 * term_b0 + ZEXT816(0);
  *result = prod_col0._0_8_; // Store result for index 0

  /* --- Column 1 Calculation --- */
  acc_col1_a._8_8_ = 0; acc_col1_a._0_8_ = prod_col0._8_8_; // Carry from Col 0
  term_a1._8_8_ = 0; term_a1._0_8_ = *operand_a;
  term_b1._8_8_ = 0; term_b1._0_8_ = operand_b[1];
  acc_col1_a = term_a1 * term_b1 + acc_col1_a;
  acc_col1_b._8_8_ = 0; acc_col1_b._0_8_ = acc_col1_a._0_8_;
  carry_1 = acc_col1_a._8_8_;
  term_a2._8_8_ = 0; term_a2._0_8_ = operand_a[1];
  term_b2._8_8_ = 0; term_b2._0_8_ = *operand_b;
  acc_col1_b = term_a2 * term_b2 + acc_col1_b;
  carry_2 = acc_col1_b._8_8_;
  result[1] = acc_col1_b._0_8_; // Store result for index 1

  /* --- Column 2 Calculation --- */
  acc_col2_a._8_8_ = 0; acc_col2_a._0_8_ = carry_1 + carry_2; // Sum carries from Col 1
  carry_1 = (ulong)CARRY8(carry_1, carry_2);
  term_a3._8_8_ = 0; term_a3._0_8_ = operand_a[2];
  term_b3._8_8_ = 0; term_b3._0_8_ = *operand_b;
  acc_col2_a = term_a3 * term_b3 + acc_col2_a;
  acc_col2_b._8_8_ = 0; acc_col2_b._0_8_ = acc_col2_a._0_8_;
  carry_2 = acc_col2_a._8_8_;
  carry_9 = carry_1 + carry_2;
  term_a4._8_8_ = 0; term_a4._0_8_ = operand_a[1];
  term_b4._8_8_ = 0; term_b4._0_8_ = operand_b[1];
  acc_col2_b = term_a4 * term_b4 + acc_col2_b;
  acc_col2_c._8_8_ = 0; acc_col2_c._0_8_ = acc_col2_b._0_8_;
  carry_3 = acc_col2_b._8_8_;
  carry_10 = carry_9 + carry_3;
  term_a5._8_8_ = 0; term_a5._0_8_ = *operand_a;
  term_b5._8_8_ = 0; term_b5._0_8_ = operand_b[2];
  acc_col2_c = term_a5 * term_b5 + acc_col2_c;
  carry_4 = acc_col2_c._8_8_;
  result[2] = acc_col2_c._0_8_; // Store result for index 2

  /* --- Column 3 Calculation --- */
  acc_col3_a._8_8_ = 0; acc_col3_a._0_8_ = carry_10 + carry_4;
  carry_9 = (ulong)CARRY8(carry_1, carry_2) + (ulong)CARRY8(carry_9, carry_3) + (ulong)CARRY8(carry_10, carry_4);
  term_a6._8_8_ = 0; term_a6._0_8_ = *operand_a;
  term_b6._8_8_ = 0; term_b6._0_8_ = operand_b[3];
  acc_col3_a = term_a6 * term_b6 + acc_col3_a;
  acc_col3_b._8_8_ = 0; acc_col3_b._0_8_ = acc_col3_a._0_8_;
  carry_1 = acc_col3_a._8_8_;
  carry_10 = carry_9 + carry_1;
  term_a7._8_8_ = 0; term_a7._0_8_ = operand_a[1];
  term_b7._8_8_ = 0; term_b7._0_8_ = operand_b[2];
  acc_col3_b = term_a7 * term_b7 + acc_col3_b;
  acc_col3_c._8_8_ = 0; acc_col3_c._0_8_ = acc_col3_b._0_8_;
  carry_2 = acc_col3_b._8_8_;
  carry_13 = carry_10 + carry_2;
  term_a8._8_8_ = 0; term_a8._0_8_ = operand_a[2];
  term_b8._8_8_ = 0; term_b8._0_8_ = operand_b[1];
  acc_col3_c = term_a8 * term_b8 + acc_col3_c;
  acc_col3_tmp._8_8_ = 0; acc_col3_tmp._0_8_ = acc_col3_c._0_8_;
  carry_3 = acc_col3_c._8_8_;
  carry_14 = carry_13 + carry_3;
  term_a9._8_8_ = 0; term_a9._0_8_ = operand_a[3];
  term_b9._8_8_ = 0; term_b9._0_8_ = *operand_b;
  acc_col3_d = term_a9 * term_b9 + acc_col3_tmp;
  carry_4 = acc_col3_d._8_8_;
  result[3] = acc_col3_d._0_8_; // Store result for index 3

  /* --- Column 4 Calculation --- */
  acc_col4_a._8_8_ = 0; acc_col4_a._0_8_ = carry_14 + carry_4;
  carry_10 = (ulong)CARRY8(carry_9, carry_1) + (ulong)CARRY8(carry_10, carry_2) + (ulong)CARRY8(carry_13, carry_3) + (ulong)CARRY8(carry_14, carry_4);
  term_a10._8_8_ = 0; term_a10._0_8_ = operand_a[4];
  term_b10._8_8_ = 0; term_b10._0_8_ = *operand_b;
  acc_col4_a = term_a10 * term_b10 + acc_col4_a;
  acc_col4_b._8_8_ = 0; acc_col4_b._0_8_ = acc_col4_a._0_8_;
  carry_1 = acc_col4_a._8_8_;
  carry_13 = carry_10 + carry_1;
  term_a11._8_8_ = 0; term_a11._0_8_ = operand_a[3];
  term_b11._8_8_ = 0; term_b11._0_8_ = operand_b[1];
  acc_col4_b = term_a11 * term_b11 + acc_col4_b;
  acc_col4_c._8_8_ = 0; acc_col4_c._0_8_ = acc_col4_b._0_8_;
  carry_2 = acc_col4_b._8_8_;
  carry_14 = carry_13 + carry_2;
  term_a12._8_8_ = 0; term_a12._0_8_ = operand_a[2];
  term_b12._8_8_ = 0; term_b12._0_8_ = operand_b[2];
  acc_col4_c = term_a12 * term_b12 + acc_col4_c;
  acc_col4_d._8_8_ = 0; acc_col4_d._0_8_ = acc_col4_c._0_8_;
  carry_3 = acc_col4_c._8_8_;
  carry_5 = carry_14 + carry_3;
  term_a13._8_8_ = 0; term_a13._0_8_ = operand_a[1];
  term_b13._8_8_ = 0; term_b13._0_8_ = operand_b[3];
  acc_col4_d = term_a13 * term_b13 + acc_col4_d;
  acc_col4_e._8_8_ = 0; acc_col4_e._0_8_ = acc_col4_d._0_8_;
  carry_4 = acc_col4_d._8_8_;
  carry_6 = carry_5 + carry_4;
  term_a14._8_8_ = 0; term_a14._0_8_ = *operand_a;
  term_b14._8_8_ = 0; term_b14._0_8_ = operand_b[4];
  acc_col4_e = term_a14 * term_b14 + acc_col4_e;
  carry_9 = acc_col4_e._8_8_;
  result[4] = acc_col4_e._0_8_; // Store result for index 4

  /* --- Column 5 Calculation --- */
  acc_col5_a._8_8_ = 0; acc_col5_a._0_8_ = carry_6 + carry_9;
  carry_13 = (ulong)CARRY8(carry_10, carry_1) + (ulong)CARRY8(carry_13, carry_2) + (ulong)CARRY8(carry_14, carry_3) + (ulong)CARRY8(carry_5, carry_4) + (ulong)CARRY8(carry_6, carry_9);
  term_a15._8_8_ = 0; term_a15._0_8_ = *operand_a;
  term_b15._8_8_ = 0; term_b15._0_8_ = operand_b[5];
  acc_col5_a = term_a15 * term_b15 + acc_col5_a;
  acc_col5_b._8_8_ = 0; acc_col5_b._0_8_ = acc_col5_a._0_8_;
  carry_1 = acc_col5_a._8_8_;
  carry_14 = carry_13 + carry_1;
  term_a16._8_8_ = 0; term_a16._0_8_ = operand_a[1];
  term_b16._8_8_ = 0; term_b16._0_8_ = operand_b[4];
  acc_col5_b = term_a16 * term_b16 + acc_col5_b;
  acc_col5_c._8_8_ = 0; acc_col5_c._0_8_ = acc_col5_b._0_8_;
  carry_2 = acc_col5_b._8_8_;
  carry_5 = carry_14 + carry_2;
  term_a17._8_8_ = 0; term_a17._0_8_ = operand_a[2];
  term_b17._8_8_ = 0; term_b17._0_8_ = operand_b[3];
  acc_col5_c = term_a17 * term_b17 + acc_col5_c;
  acc_col5_d._8_8_ = 0; acc_col5_d._0_8_ = acc_col5_c._0_8_;
  carry_3 = acc_col5_c._8_8_;
  carry_6 = carry_5 + carry_3;
  term_a18._8_8_ = 0; term_a18._0_8_ = operand_a[3];
  term_b18._8_8_ = 0; term_b18._0_8_ = operand_b[2];
  acc_col5_d = term_a18 * term_b18 + acc_col5_d;
  acc_col5_e._8_8_ = 0; acc_col5_e._0_8_ = acc_col5_d._0_8_;
  carry_4 = acc_col5_d._8_8_;
  carry_11 = carry_6 + carry_4;
  term_a19._8_8_ = 0; term_a19._0_8_ = operand_a[4];
  term_b19._8_8_ = 0; term_b19._0_8_ = operand_b[1];
  acc_col5_e = term_a19 * term_b19 + acc_col5_e;
  acc_col5_f._8_8_ = 0; acc_col5_f._0_8_ = acc_col5_e._0_8_;
  carry_9 = acc_col5_e._8_8_;
  carry_12 = carry_11 + carry_9;
  term_a20._8_8_ = 0; term_a20._0_8_ = operand_a[5];
  term_b20._8_8_ = 0; term_b20._0_8_ = *operand_b;
  acc_col5_f = term_a20 * term_b20 + acc_col5_f;
  carry_10 = acc_col5_f._8_8_;
  result[5] = acc_col5_f._0_8_; // Store result for index 5

  /* --- Column 6 Calculation --- */
  acc_col6_a._8_8_ = 0; acc_col6_a._0_8_ = carry_12 + carry_10;
  carry_14 = (ulong)CARRY8(carry_13, carry_1) + (ulong)CARRY8(carry_14, carry_2) + (ulong)CARRY8(carry_5, carry_3) + (ulong)CARRY8(carry_6, carry_4) + (ulong)CARRY8(carry_11, carry_9) + (ulong)CARRY8(carry_12, carry_10);
  term_a21._8_8_ = 0; term_a21._0_8_ = operand_a[6];
  term_b21._8_8_ = 0; term_b21._0_8_ = *operand_b;
  acc_col6_a = term_a21 * term_b21 + acc_col6_a;
  acc_col6_b._8_8_ = 0; acc_col6_b._0_8_ = acc_col6_a._0_8_;
  carry_1 = acc_col6_a._8_8_;
  carry_5 = carry_14 + carry_1;
  term_a22._8_8_ = 0; term_a22._0_8_ = operand_a[5];
  term_b22._8_8_ = 0; term_b22._0_8_ = operand_b[1];
  acc_col6_b = term_a22 * term_b22 + acc_col6_b;
  acc_col6_c._8_8_ = 0; acc_col6_c._0_8_ = acc_col6_b._0_8_;
  carry_2 = acc_col6_b._8_8_;
  carry_6 = carry_5 + carry_2;
  term_a23._8_8_ = 0; term_a23._0_8_ = operand_a[4];
  term_b23._8_8_ = 0; term_b23._0_8_ = operand_b[2];
  acc_col6_c = term_a23 * term_b23 + acc_col6_c;
  acc_col6_d._8_8_ = 0; acc_col6_d._0_8_ = acc_col6_c._0_8_;
  carry_3 = acc_col6_c._8_8_;
  carry_11 = carry_6 + carry_3;
  term_a24._8_8_ = 0; term_a24._0_8_ = operand_a[3];
  term_b24._8_8_ = 0; term_b24._0_8_ = operand_b[3];
  acc_col6_d = term_a24 * term_b24 + acc_col6_d;
  acc_col6_e._8_8_ = 0; acc_col6_e._0_8_ = acc_col6_d._0_8_;
  carry_4 = acc_col6_d._8_8_;
  carry_12 = carry_11 + carry_4;
  term_a25._8_8_ = 0; term_a25._0_8_ = operand_a[2];
  term_b25._8_8_ = 0; term_b25._0_8_ = operand_b[4];
  acc_col6_e = term_a25 * term_b25 + acc_col6_e;
  acc_col6_f._8_8_ = 0; acc_col6_f._0_8_ = acc_col6_e._0_8_;
  carry_9 = acc_col6_e._8_8_;
  carry_7 = carry_12 + carry_9;
  term_a26._8_8_ = 0; term_a26._0_8_ = operand_a[1];
  term_b26._8_8_ = 0; term_b26._0_8_ = operand_b[5];
  acc_col6_f = term_a26 * term_b26 + acc_col6_f;
  acc_col6_g._8_8_ = 0; acc_col6_g._0_8_ = acc_col6_f._0_8_;
  carry_10 = acc_col6_f._8_8_;
  carry_8 = carry_7 + carry_10;
  term_a27._8_8_ = 0; term_a27._0_8_ = *operand_a;
  term_b27._8_8_ = 0; term_b27._0_8_ = operand_b[6];
  acc_col6_g = term_a27 * term_b27 + acc_col6_g;
  carry_13 = acc_col6_g._8_8_;
  result[6] = acc_col6_g._0_8_; // Store result for index 6

  /* --- Column 7 Calculation --- */
  acc_col7_a._8_8_ = 0; acc_col7_a._0_8_ = carry_8 + carry_13;
  carry_5 = (ulong)CARRY8(carry_14, carry_1) + (ulong)CARRY8(carry_5, carry_2) + (ulong)CARRY8(carry_6, carry_3) + (ulong)CARRY8(carry_11, carry_4) + (ulong)CARRY8(carry_12, carry_9) + (ulong)CARRY8(carry_7, carry_10) + (ulong)CARRY8(carry_8, carry_13);
  term_a28._8_8_ = 0; term_a28._0_8_ = *operand_a;
  term_b28._8_8_ = 0; term_b28._0_8_ = operand_b[7];
  acc_col7_a = term_a28 * term_b28 + acc_col7_a;
  acc_col7_b._8_8_ = 0; acc_col7_b._0_8_ = acc_col7_a._0_8_;
  carry_1 = acc_col7_a._8_8_;
  carry_6 = carry_5 + carry_1;
  term_a29._8_8_ = 0; term_a29._0_8_ = operand_a[1];
  term_b29._8_8_ = 0; term_b29._0_8_ = operand_b[6];
  acc_col7_b = term_a29 * term_b29 + acc_col7_b;
  acc_col7_c._8_8_ = 0; acc_col7_c._0_8_ = acc_col7_b._0_8_;
  carry_2 = acc_col7_b._8_8_;
  carry_11 = carry_6 + carry_2;
  term_a30._8_8_ = 0; term_a30._0_8_ = operand_a[2];
  term_b30._8_8_ = 0; term_b30._0_8_ = operand_b[5];
  acc_col7_c = term_a30 * term_b30 + acc_col7_c;
  acc_col7_d._8_8_ = 0; acc_col7_d._0_8_ = acc_col7_c._0_8_;
  carry_3 = acc_col7_c._8_8_;
  carry_12 = carry_11 + carry_3;
  term_a31._8_8_ = 0; term_a31._0_8_ = operand_a[3];
  term_b31._8_8_ = 0; term_b31._0_8_ = operand_b[4];
  acc_col7_d = term_a31 * term_b31 + acc_col7_d;
  acc_col7_e._8_8_ = 0; acc_col7_e._0_8_ = acc_col7_d._0_8_;
  carry_4 = acc_col7_d._8_8_;
  carry_7 = carry_12 + carry_4;
  term_a32._8_8_ = 0; term_a32._0_8_ = operand_a[4];
  /* ... (Remaining logic continues similarly) ... */
}
