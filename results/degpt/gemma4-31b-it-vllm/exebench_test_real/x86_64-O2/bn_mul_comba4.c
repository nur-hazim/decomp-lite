void multiply_big_ints(undefined8 *result, ulong *operand_a, ulong *operand_b)
{
  /* Temporary buffers for multi-precision multiplication operands */
  undefined1 temp_a0[16], temp_a0_b1[16], temp_a1[16], temp_a2[16], temp_a1_alt[16], temp_a0_alt[16], temp_a0_alt2[16], temp_a1_alt2[16], temp_a2_alt[16], temp_a3[16], temp_a3_alt[16], temp_a2_alt2[16], temp_a1_alt3[16], temp_a2_alt3[16], temp_a3_alt2[16], temp_a3_final[16], temp_b0[16], temp_b1[16], temp_b0_alt[16], temp_b0_alt2[16], temp_b1_alt[16], temp_b2[16], temp_b3[16], temp_b2_alt[16], temp_b1_alt2[16], temp_b0_alt3[16], temp_b1_alt3[16], temp_b2_alt2[16], temp_b3_alt[16], temp_b3_alt2[16], temp_b2_alt3[16], temp_b3_final[16], final_carry[16], carry0[16];
  /* Accumulators and carry flags for big-integer arithmetic */
  ulong prod1_lo, carry1_lo, sum1_mid, sum1_lo, prod0_hi, prod1_hi, prod2_hi, prod2_hi_alt2, sum4_hi_final_alt3, prod3_hi_alt2, prod3_hi_alt3, sum1_hi, sum1_hi_final, sum2_mid, carry2, sum2_hi_final, sum2_hi_final_alt, sum2_hi_final_alt3, sum3_mid_alt;

  /* Calculate result[0]: param_2[0] * param_3[0] */
  temp_a0._8_8_ = 0; temp_a0._0_8_ = *operand_a;
  temp_b0._8_8_ = 0; temp_b0._0_8_ = *operand_b;
  prod0_hi = SUB168(temp_a0 * temp_b0, 8);
  carry0._8_8_ = 0; carry0._0_8_ = prod0_hi;
  *result = SUB168(temp_a0 * temp_b0, 0);

  /* Calculate result[1]: (param_2[0]*param_3[1]) + (param_2[1]*param_3[0]) + carry */
  temp_a0_b1._8_8_ = 0; temp_a0_b1._0_8_ = *operand_a;
  temp_b1._8_8_ = 0; temp_b1._0_8_ = operand_b[1];
  temp_a0_b1 = temp_a0_b1 * temp_b1;
  sum1_lo = SUB168(temp_a0_b1 + carry0, 0);
  sum1_hi = SUB168(temp_a0_b1 + carry0, 8);

  temp_a1._8_8_ = 0; temp_a1._0_8_ = operand_a[1];
  temp_b0_alt._8_8_ = 0; temp_b0_alt._0_8_ = *operand_b;
  prod1_hi = SUB168(temp_a1 * temp_b0_alt, 8);
  prod1_lo = SUB168(temp_a1 * temp_b0_alt, 0);
  carry1_lo = (ulong)CARRY8(sum1_lo, prod1_lo);
  sum1_mid = sum1_hi + prod1_hi;
  sum1_hi_final = sum1_mid + carry1_lo;
  carry2 = (ulong)CARRY8(temp_a0_b1._8_8_, (ulong)CARRY8(prod0_hi, temp_a0_b1._0_8_)) + (ulong)(CARRY8(sum1_hi, prod1_hi) || CARRY8(sum1_mid, carry1_lo));
  result[1] = sum1_lo + prod1_lo;

  /* Calculate result[2]: (param_2[0]*param_3[2]) + (param_2[1]*param_3[1]) + (param_2[2]*param_3[0]) + carry */
  temp_a2._8_8_ = 0; temp_a2._0_8_ = operand_a[2];
  temp_b0_alt2._8_8_ = 0; temp_b0_alt2._0_8_ = *operand_b;
  prod2_hi = SUB168(temp_a2 * temp_b0_alt2, 8);
  carry1_lo = SUB168(temp_a2 * temp_b0_alt2, 0);
  prod1_lo = sum1_hi_final + carry1_lo;
  carry1_lo = (ulong)CARRY8(sum1_hi_final, carry1_lo);
  sum1_lo = carry2 + prod2_hi;
  sum2_hi_final = sum1_lo + carry1_lo;

  temp_a1_alt._8_8_ = 0; temp_a1_alt._0_8_ = operand_a[1];
  temp_b1_alt._8_8_ = 0; temp_b1_alt._0_8_ = operand_b[1];
  sum1_hi_final = SUB168(temp_a1_alt * temp_b1_alt, 8);
  sum1_mid = SUB168(temp_a1_alt * temp_b1_alt, 0);
  sum2_mid = prod1_lo + sum1_mid;
  sum1_mid = (ulong)CARRY8(prod1_lo, sum1_mid);
  prod0_hi = sum2_hi_final + sum1_hi_final;
  sum2_hi_final_alt = prod0_hi + sum1_mid;

  temp_a0_alt._8_8_ = 0; temp_a0_alt._0_8_ = *operand_a;
  temp_b2._8_8_ = 0; temp_b2._0_8_ = operand_b[2];
  prod2_hi_alt2 = SUB168(temp_a0_alt * temp_b2, 8);
  sum1_hi = SUB168(temp_a0_alt * temp_b2, 0);
  prod1_lo = (ulong)CARRY8(sum2_mid, sum1_hi);
  prod1_hi = sum2_hi_final_alt + prod2_hi_alt2;
  sum2_hi_final_alt3 = prod1_hi + prod1_lo;
  prod2_hi_alt2 = (ulong)(CARRY8(carry2, prod2_hi) || CARRY8(sum1_lo, carry1_lo)) + (ulong)(CARRY8(sum2_hi_final, sum1_hi_final) || CARRY8(prod0_hi, sum1_mid)) + (ulong)(CARRY8(sum2_hi_final_alt, prod2_hi_alt2) || CARRY8(prod1_hi, prod1_lo));
  result[2] = sum2_mid + sum1_hi;

  /* Calculate result[3]: Sum of products for index 3 + carry */
  temp_a0_alt2._8_8_ = 0; temp_a0_alt2._0_8_ = *operand_a;
  temp_b3._8_8_ = 0; temp_b3._0_8_ = operand_b[3];
  sum4_hi_final_alt3 = SUB168(temp_a0_alt2 * temp_b3, 8);
  carry1_lo = SUB168(temp_a0_alt2 * temp_b3, 0);
  prod1_lo = sum2_hi_final_alt3 + carry1_lo;
  carry1_lo = (ulong)CARRY8(sum2_hi_final_alt3, carry1_lo);
  prod0_hi = prod2_hi_alt2 + sum4_hi_final_alt3;
  sum2_mid = prod0_hi + carry1_lo;

  temp_a1_alt2._8_8_ = 0; temp_a1_alt2._0_8_ = operand_a[1];
  temp_b2_alt._8_8_ = 0; temp_b2_alt._0_8_ = operand_b[2];
  sum2_hi_final_alt3 = SUB168(temp_a1_alt2 * temp_b2_alt, 8);
  sum1_mid = SUB168(temp_a1_alt2 * temp_b2_alt, 0);
  sum1_lo = prod1_lo + sum1_mid;
  sum1_mid = (ulong)CARRY8(prod1_lo, sum1_mid);
  prod1_hi = sum2_mid + sum2_hi_final_alt3;
  carry2 = prod1_hi + sum1_mid;

  temp_a2_alt._8_8_ = 0; temp_a2_alt._0_8_ = operand_a[2];
  temp_b1_alt2._8_8_ = 0; temp_b1_alt2._0_8_ = operand_b[1];
  prod3_hi_alt2 = SUB168(temp_a2_alt * temp_b1_alt2, 8);
  prod1_lo = SUB168(temp_a2_alt * temp_b1_alt2, 0);
  sum3_mid_alt = sum1_lo + prod1_lo;
  prod1_lo = (ulong)CARRY8(sum1_lo, prod1_lo);
  sum1_hi = carry2 + prod3_hi_alt2;
  sum2_hi_final = sum1_hi + prod1_lo;

  temp_a3._8_8_ = 0; temp_a3._0_8_ = operand_a[3];
  temp_b0_alt3._8_8_ = 0; temp_b0_alt3._0_8_ = *operand_b;
  prod3_hi_alt3 = SUB168(temp_a3 * temp_b0_alt3, 8);
  sum1_hi_final = SUB168(temp_a3 * temp_b0_alt3, 0);
  sum1_lo = (ulong)CARRY8(sum3_mid_alt, sum1_hi_final);
  prod2_hi = sum2_hi_final + prod3_hi_alt3;
  sum2_hi_final_alt = prod2_hi + sum1_lo;
  carry2 = (ulong)(CARRY8(prod2_hi_alt2, sum4_hi_final_alt3) || CARRY8(prod0_hi, carry1_lo)) + (ulong)(CARRY8(sum2_mid, sum2_hi_final_alt3) || CARRY8(prod1_hi, sum1_mid)) + (ulong)(CARRY8(carry2, prod3_hi_alt2) || CARRY8(sum1_hi, prod1_lo)) + (ulong)(CARRY8(sum2_hi_final, prod3_hi_alt3) || CARRY8(prod2_hi, sum1_lo));
  result[3] = sum3_mid_alt + sum1_hi_final;

  /* Calculate result[4]: Sum of products for index 4 + carry */
  temp_a3_alt._8_8_ = 0; temp_a3_alt._0_8_ = operand_a[3];
  temp_b1_alt3._8_8_ = 0; temp_b1_alt3._0_8_ = operand_b[1];
  sum1_hi_final = SUB168(temp_a3_alt * temp_b1_alt3, 8);
  carry1_lo = SUB168(temp_a3_alt * temp_b1_alt3, 0);
  prod1_lo = sum2_hi_final_alt + carry1_lo;
  carry1_lo = (ulong)CARRY8(sum2_hi_final_alt, carry1_lo);
  sum1_lo = carry2 + sum1_hi_final;
  sum2_hi_final = sum1_lo + carry1_lo;

  temp_a2_alt2._8_8_ = 0; temp_a2_alt2._0_8_ = operand_a[2];
  temp_b2_alt2._8_8_ = 0; temp_b2_alt2._0_8_ = operand_b[2];
  prod2_hi_alt2 = SUB168(temp_a2_alt2 * temp_b2_alt2, 8);
  sum1_mid = SUB168(temp_a2_alt2 * temp_b2_alt2, 0);
  prod2_hi = prod1_lo + sum1_mid;
  sum1_mid = (ulong)CARRY8(prod1_lo, sum1_mid);
  prod0_hi = sum2_hi_final + prod2_hi_alt2;
  sum2_hi_final_alt = prod0_hi + sum1_mid;

  temp_a1_alt3._8_8_ = 0; temp_a1_alt3._0_8_ = operand_a[1];
  temp_b3_alt._8_8_ = 0; temp_b3_alt._0_8_ = operand_b[3];
  sum2_mid = SUB168(temp_a1_alt3 * temp_b3_alt, 8);
  sum1_hi = SUB168(temp_a1_alt3 * temp_b3_alt, 0);
  prod1_lo = (ulong)CARRY8(prod2_hi, sum1_hi);
  prod1_hi = sum2_hi_final_alt + sum2_mid;
  sum4_hi_final_alt3 = prod1_hi + prod1_lo;
  prod2_hi_alt2 = (ulong)(CARRY8(carry2, sum1_hi_final) || CARRY8(sum1_lo, carry1_lo)) + (ulong)(CARRY8(sum2_hi_final, prod2_hi_alt2) || CARRY8(prod0_hi, sum1_mid)) + (ulong)(CARRY8(sum2_hi_final_alt, sum2_mid) || CARRY8(prod1_hi, prod1_lo));
  result[4] = prod2_hi + sum1_hi;

  /* Calculate result[5]: Sum of products for index 5 + carry */
  temp_a2_alt3._8_8_ = 0; temp_a2_alt3._0_8_ = operand_a[2];
  temp_b3_alt2._8_8_ = 0; temp_b3_alt2._0_8_ = operand_b[3];
  sum1_hi = SUB168(temp_a2_alt3 * temp_b3_alt2, 8);
  carry1_lo = SUB168(temp_a2_alt3 * temp_b3_alt2, 0);
  prod1_hi = sum4_hi_final_alt3 + carry1_lo;
  carry1_lo = (ulong)CARRY8(sum4_hi_final_alt3, carry1_lo);
  prod1_lo = prod2_hi_alt2 + sum1_hi;
  sum1_hi_final = prod1_lo + carry1_lo;

  temp_a3_alt2._8_8_ = 0; temp_a3_alt2._0_8_ = operand_a[3];
  temp_b2_alt3._8_8_ = 0; temp_b2_alt3._0_8_ = operand_b[2];
  prod2_hi = SUB168(temp_a3_alt2 * temp_b2_alt3, 8);
  prod0_hi = SUB168(temp_a3_alt2 * temp_b2_alt3, 0);
  sum1_mid = (ulong)CARRY8(prod1_hi, prod0_hi);
  sum1_lo = sum1_hi_final + prod2_hi;
  final_carry._8_8_ = (ulong)(CARRY8(prod2_hi_alt2, sum1_hi) || CARRY8(prod1_lo, carry1_lo)) + (ulong)(CARRY8(sum1_hi_final, prod2_hi) || CARRY8(sum1_lo, sum1_mid));
  final_carry._0_8_ = sum1_lo + sum1_mid;
  result[5] = prod1_hi + prod0_hi;

  /* Calculate result[6]: Final product (param_2[3]*param_3[3]) + final carry */
  temp_a3_final._8_8_ = 0; temp_a3_final._0_8_ = operand_a[3];
  temp_b3_final._8_8_ = 0; temp_b3_final._0_8_ = operand_b[3];
  *(undefined1 (*) [16])(result + 6) = temp_a3_final * temp_b3_final + final_carry;
}
