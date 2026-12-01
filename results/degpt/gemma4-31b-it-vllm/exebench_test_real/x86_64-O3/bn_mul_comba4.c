void multiply_big_ints(undefined8 *result, ulong *operand_a, ulong *operand_b)
{
  /* Temporary buffers for multi-precision multiplication operands */
  undefined1 temp_a0[16], temp_a0_b1[16], temp_a1[16], temp_a2[16], temp_a1_alt[16], temp_a0_alt[16], temp_a0_alt2[16], temp_a1_alt2[16], temp_a2_alt[16], temp_a3[16], temp_a3_alt[16], temp_a2_alt2[16], temp_a1_alt3[16], temp_a2_alt3[16], temp_a3_alt2[16], temp_a3_final[16], temp_b0[16], temp_b1[16], temp_b0_alt[16], temp_b0_alt2[16], temp_b1_alt[16], temp_b2[16], temp_b3[16], temp_b2_alt[16], temp_b1_alt2[16], temp_b0_alt3[16], temp_b1_alt3[16], temp_b2_alt2[16], temp_b3_alt[16], temp_b3_alt2[16], temp_b2_alt3[16], temp_b3_final[16], final_carry_buf[16], carry_buf0[16];
  /* Accumulators and carry flags for big-integer arithmetic */
  ulong prod_lo1_a, carry_flag1, sum_hi1_final, sum_lo1, prod_hi0, prod_hi1_a, prod_hi2_a, prod_hi2_c, sum_hi4_final_acc, prod_hi3_c, prod_hi3_d, sum_hi1, sum_hi1_acc, sum_lo2_b, carry_acc1, sum_hi2_acc, sum_hi2_final, sum_hi2_final_acc, sum_lo3_c;

  /* Calculate result[0]: param_2[0] * param_3[0] */
  temp_a0._8_8_ = 0; temp_a0._0_8_ = *operand_a;
  temp_b0._8_8_ = 0; temp_b0._0_8_ = *operand_b;
  prod_hi0 = SUB168(temp_a0 * temp_b0, 8);
  carry_buf0._8_8_ = 0; carry_buf0._0_8_ = prod_hi0;
  *result = SUB168(temp_a0 * temp_b0, 0);

  /* Calculate result[1]: (param_2[0]*param_3[1]) + (param_2[1]*param_3[0]) + carry */
  temp_a0_b1._8_8_ = 0; temp_a0_b1._0_8_ = *operand_a;
  temp_b1._8_8_ = 0; temp_b1._0_8_ = operand_b[1];
  temp_a0_b1 = temp_a0_b1 * temp_b1;
  sum_lo1 = SUB168(temp_a0_b1 + carry_buf0, 0);
  sum_hi1 = SUB168(temp_a0_b1 + carry_buf0, 8);

  temp_a1._8_8_ = 0; temp_a1._0_8_ = operand_a[1];
  temp_b0_alt._8_8_ = 0; temp_b0_alt._0_8_ = *operand_b;
  prod_hi1_a = SUB168(temp_a1 * temp_b0_alt, 8);
  prod_lo1_a = SUB168(temp_a1 * temp_b0_alt, 0);
  carry_flag1 = (ulong)CARRY8(sum_lo1, prod_lo1_a);
  sum_hi1_final = sum_hi1 + prod_hi1_a;
  sum_hi1_acc = sum_hi1_final + carry_flag1;
  carry_acc1 = (ulong)CARRY8(temp_a0_b1._8_8_, (ulong)CARRY8(prod_hi0, temp_a0_b1._0_8_)) + (ulong)(CARRY8(sum_hi1, prod_hi1_a) || CARRY8(sum_hi1_final, carry_flag1));
  result[1] = sum_lo1 + prod_lo1_a;

  /* Calculate result[2]: (param_2[0]*param_3[2]) + (param_2[1]*param_3[1]) + (param_2[2]*param_3[0]) + carry */
  temp_a2._8_8_ = 0; temp_a2._0_8_ = operand_a[2];
  temp_b0_alt2._8_8_ = 0; temp_b0_alt2._0_8_ = *operand_b;
  prod_hi2_a = SUB168(temp_a2 * temp_b0_alt2, 8);
  carry_flag1 = SUB168(temp_a2 * temp_b0_alt2, 0);
  prod_lo1_a = sum_hi1_acc + carry_flag1;
  carry_flag1 = (ulong)CARRY8(sum_hi1_acc, carry_flag1);
  sum_lo1 = carry_acc1 + prod_hi2_a;
  sum_hi2_acc = sum_lo1 + carry_flag1;

  temp_a1_alt._8_8_ = 0; temp_a1_alt._0_8_ = operand_a[1];
  temp_b1_alt._8_8_ = 0; temp_b1_alt._0_8_ = operand_b[1];
  sum_hi1_acc = SUB168(temp_a1_alt * temp_b1_alt, 8);
  sum_hi1_final = SUB168(temp_a1_alt * temp_b1_alt, 0);
  sum_lo2_b = prod_lo1_a + sum_hi1_final;
  sum_hi1_final = (ulong)CARRY8(prod_lo1_a, sum_hi1_final);
  prod_hi0 = sum_hi2_acc + sum_hi1_acc;
  sum_hi2_final = prod_hi0 + sum_hi1_final;

  temp_a0_alt._8_8_ = 0; temp_a0_alt._0_8_ = *operand_a;
  temp_b2._8_8_ = 0; temp_b2._0_8_ = operand_b[2];
  prod_hi2_c = SUB168(temp_a0_alt * temp_b2, 8);
  sum_hi1 = SUB168(temp_a0_alt * temp_b2, 0);
  prod_lo1_a = (ulong)CARRY8(sum_lo2_b, sum_hi1);
  prod_hi1_a = sum_hi2_final + prod_hi2_c;
  sum_hi2_final_acc = prod_hi1_a + prod_lo1_a;
  prod_hi2_c = (ulong)(CARRY8(carry_acc1, prod_hi2_a) || CARRY8(sum_lo1, carry_flag1)) + (ulong)(CARRY8(sum_hi2_acc, sum_hi1_acc) || CARRY8(prod_hi0, sum_hi1_final)) + (ulong)(CARRY8(sum_hi2_final, prod_hi2_c) || CARRY8(prod_hi1_a, prod_lo1_a));
  result[2] = sum_lo2_b + sum_hi1;

  /* Calculate result[3]: Sum of cross-products for index 3 + carry */
  temp_a0_alt2._8_8_ = 0; temp_a0_alt2._0_8_ = *operand_a;
  temp_b3._8_8_ = 0; temp_b3._0_8_ = operand_b[3];
  sum_hi4_final_acc = SUB168(temp_a0_alt2 * temp_b3, 8);
  carry_flag1 = SUB168(temp_a0_alt2 * temp_b3, 0);
  prod_lo1_a = sum_hi2_final_acc + carry_flag1;
  carry_flag1 = (ulong)CARRY8(sum_hi2_final_acc, carry_flag1);
  prod_hi0 = prod_hi2_c + sum_hi4_final_acc;
  sum_lo2_b = prod_hi0 + carry_flag1;

  temp_a1_alt2._8_8_ = 0; temp_a1_alt2._0_8_ = operand_a[1];
  temp_b2_alt._8_8_ = 0; temp_b2_alt._0_8_ = operand_b[2];
  sum_hi2_final_acc = SUB168(temp_a1_alt2 * temp_b2_alt, 8);
  sum_hi1_final = SUB168(temp_a1_alt2 * temp_b2_alt, 0);
  sum_lo1 = prod_lo1_a + sum_hi1_final;
  sum_hi1_final = (ulong)CARRY8(prod_lo1_a, sum_hi1_final);
  prod_hi1_a = sum_lo2_b + sum_hi2_final_acc;
  carry_acc1 = prod_hi1_a + sum_hi1_final;

  temp_a2_alt._8_8_ = 0; temp_a2_alt._0_8_ = operand_a[2];
  temp_b1_alt2._8_8_ = 0; temp_b1_alt2._0_8_ = operand_b[1];
  prod_hi3_c = SUB168(temp_a2_alt * temp_b1_alt2, 8);
  prod_lo1_a = SUB168(temp_a2_alt * temp_b1_alt2, 0);
  sum_lo3_c = sum_lo1 + prod_lo1_a;
  prod_lo1_a = (ulong)CARRY8(sum_lo1, prod_lo1_a);
  sum_hi1 = carry_acc1 + prod_hi3_c;
  sum_hi2_acc = sum_hi1 + prod_lo1_a;

  temp_a3._8_8_ = 0; temp_a3._0_8_ = operand_a[3];
  temp_b0_alt3._8_8_ = 0; temp_b0_alt3._0_8_ = *operand_b;
  prod_hi3_d = SUB168(temp_a3 * temp_b0_alt3, 8);
  sum_hi1_acc = SUB168(temp_a3 * temp_b0_alt3, 0);
  sum_lo1 = (ulong)CARRY8(sum_lo3_c, sum_hi1_acc);
  prod_hi2_a = sum_hi2_acc + prod_hi3_d;
  sum_hi2_final = prod_hi2_a + sum_lo1;
  carry_acc1 = (ulong)(CARRY8(prod_hi2_c, sum_hi4_final_acc) || CARRY8(prod_hi0, carry_flag1)) + (ulong)(CARRY8(sum_lo2_b, sum_hi2_final_acc) || CARRY8(prod_hi1_a, sum_hi1_final)) + (ulong)(CARRY8(carry_acc1, prod_hi3_c) || CARRY8(sum_hi1, prod_lo1_a)) + (ulong)(CARRY8(sum_hi2_acc, prod_hi3_d) || CARRY8(prod_hi2_a, sum_lo1));
  result[3] = sum_lo3_c + sum_hi1_acc;

  /* Calculate result[4]: Sum of cross-products for index 4 + carry */
  temp_a3_alt._8_8_ = 0; temp_a3_alt._0_8_ = operand_a[3];
  temp_b1_alt3._8_8_ = 0; temp_b1_alt3._0_8_ = operand_b[1];
  sum_hi1_acc = SUB168(temp_a3_alt * temp_b1_alt3, 8);
  carry_flag1 = SUB168(temp_a3_alt * temp_b1_alt3, 0);
  prod_lo1_a = sum_hi2_final + carry_flag1;
  carry_flag1 = (ulong)CARRY8(sum_hi2_final, carry_flag1);
  sum_lo1 = carry_acc1 + sum_hi1_acc;
  sum_hi2_acc = sum_lo1 + carry_flag1;

  temp_a2_alt2._8_8_ = 0; temp_a2_alt2._0_8_ = operand_a[2];
  temp_b2_alt2._8_8_ = 0; temp_b2_alt2._0_8_ = operand_b[2];
  prod_hi2_c = SUB168(temp_a2_alt2 * temp_b2_alt2, 8);
  sum_hi1_final = SUB168(temp_a2_alt2 * temp_b2_alt2, 0);
  prod_hi2_a = prod_lo1_a + sum_hi1_final;
  sum_hi1_final = (ulong)CARRY8(prod_lo1_a, sum_hi1_final);
  prod_hi0 = sum_hi2_acc + prod_hi2_c;
  sum_hi2_final = prod_hi0 + sum_hi1_final;

  temp_a1_alt3._8_8_ = 0; temp_a1_alt3._0_8_ = operand_a[1];
  temp_b3_alt._8_8_ = 0; temp_b3_alt._0_8_ = operand_b[3];
  sum_lo2_b = SUB168(temp_a1_alt3 * temp_b3_alt, 8);
  sum_hi1 = SUB168(temp_a1_alt3 * temp_b3_alt, 0);
  prod_lo1_a = (ulong)CARRY8(prod_hi2_a, sum_hi1);
  prod_hi1_a = sum_hi2_final + sum_lo2_b;
  sum_hi4_final_acc = prod_hi1_a + prod_lo1_a;
  prod_hi2_c = (ulong)(CARRY8(carry_acc1, sum_hi1_acc) || CARRY8(sum_lo1, carry_flag1)) + (ulong)(CARRY8(sum_hi2_acc, prod_hi2_c) || CARRY8(prod_hi0, sum_hi1_final)) + (ulong)(CARRY8(sum_hi2_final, sum_lo2_b) || CARRY8(prod_hi1_a, prod_lo1_a));
  result[4] = prod_hi2_a + sum_hi1;

  /* Calculate result[5]: Sum of cross-products for index 5 + carry */
  temp_a2_alt3._8_8_ = 0; temp_a2_alt3._0_8_ = operand_a[2];
  temp_b3_alt2._8_8_ = 0; temp_b3_alt2._0_8_ = operand_b[3];
  sum_hi1 = SUB168(temp_a2_alt3 * temp_b3_alt2, 8);
  carry_flag1 = SUB168(temp_a2_alt3 * temp_b3_alt2, 0);
  prod_hi1_a = sum_hi4_final_acc + carry_flag1;
  carry_flag1 = (ulong)CARRY8(sum_hi4_final_acc, carry_flag1);
  prod_lo1_a = prod_hi2_c + sum_hi1;
  sum_hi1_acc = prod_lo1_a + carry_flag1;

  temp_a3_alt2._8_8_ = 0; temp_a3_alt2._0_8_ = operand_a[3];
  temp_b2_alt3._8_8_ = 0; temp_b2_alt3._0_8_ = operand_b[2];
  prod_hi2_a = SUB168(temp_a3_alt2 * temp_b2_alt3, 8);
  prod_hi0 = SUB168(temp_a3_alt2 * temp_b2_alt3, 0);
  sum_hi1_final = (ulong)CARRY8(prod_hi1_a, prod_hi0);
  sum_lo1 = sum_hi1_acc + prod_hi2_a;
  final_carry_buf._8_8_ = (ulong)(CARRY8(prod_hi2_c, sum_hi1) || CARRY8(prod_lo1_a, carry_flag1)) + (ulong)(CARRY8(sum_hi1_acc, prod_hi2_a) || CARRY8(sum_lo1, sum_hi1_final));
  final_carry_buf._0_8_ = sum_lo1 + sum_hi1_final;
  result[5] = prod_hi1_a + prod_hi0;

  /* Calculate result[6]: Final product (param_2[3]*param_3[3]) + carry */
  temp_a3_final._8_8_ = 0; temp_a3_final._0_8_ = operand_a[3];
  temp_b3_final._8_8_ = 0; temp_b3_final._0_8_ = operand_b[3];
  *(undefined1 (*) [16])(result + 6) = temp_a3_final * temp_b3_final + final_carry_buf;
}
