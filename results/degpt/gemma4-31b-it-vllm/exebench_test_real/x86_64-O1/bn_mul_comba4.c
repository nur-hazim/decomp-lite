void multiply_large_integers(undefined8 *result, ulong *operand_a, ulong *operand_b)
{
  /* Local buffers for intermediate multiplication operands and results */
  undefined1 prod_a0_b0[16], prod_a0_b1[16], prod_a1_b0[16], prod_a2_b0[16], prod_a1_b1[16], prod_a0_b2[16], prod_a0_b3[16], prod_a1_b2[16], prod_a2_b1[16], prod_a3_b0[16], prod_a3_b1[16], prod_a2_b2[16], prod_a1_b3[16], prod_a2_b3[16], prod_a3_b2[16], prod_a3_b3_a[16], temp_b0[16], temp_b1[16], temp_b0_2[16], temp_b0_3[16], temp_b1_2[16], temp_b2[16], temp_b3[16], temp_b2_2[16], temp_b1_3[16], temp_b0_4[16], temp_b1_4[16], temp_b2_3[16], temp_b3_2[16], temp_b3_3[16], temp_b2_4[16], prod_a3_b3_b[16], carry_word6[16], carry_word0[16];
  ulong prod_a1_b0_lo, carry_word1, sum_word1_mid, sum_word1_lo, prod_a0_b0_hi, prod_a1_b0_hi, prod_a2_b0_hi, prod_a0_b2_hi, prod_a0_b3_hi, prod_a2_b1_hi, prod_a3_b0_hi, sum_word1_hi, sum_word1_hi_final, sum_word2_mid, carry_word2, sum_word2_hi_final, sum_word2_hi_final_2, sum_word2_hi_final_4, sum_word3_mid_2;

  /* Calculate result word 0: param_2[0] * param_3[0] */
  prod_a0_b0._8_8_ = 0; prod_a0_b0._0_8_ = *operand_a;
  temp_b0._8_8_ = 0; temp_b0._0_8_ = *operand_b;
  prod_a0_b0_hi = SUB168(prod_a0_b0 * temp_b0, 8);
  carry_word0._8_8_ = 0; carry_word0._0_8_ = prod_a0_b0_hi;
  *result = SUB168(prod_a0_b0 * temp_b0, 0);

  /* Calculate partial products for result word 1 */
  prod_a0_b1._8_8_ = 0; prod_a0_b1._0_8_ = *operand_a;
  temp_b1._8_8_ = 0; temp_b1._0_8_ = operand_b[1];
  prod_a0_b1 = prod_a0_b1 * temp_b1;
  sum_word1_lo = SUB168(prod_a0_b1 + carry_word0, 0);
  sum_word1_hi = SUB168(prod_a0_b1 + carry_word0, 8);

  prod_a1_b0._8_8_ = 0; prod_a1_b0._0_8_ = operand_a[1];
  temp_b0_2._8_8_ = 0; temp_b0_2._0_8_ = *operand_b;
  prod_a1_b0_hi = SUB168(prod_a1_b0 * temp_b0_2, 8);
  prod_a1_b0_lo = SUB168(prod_a1_b0 * temp_b0_2, 0);
  carry_word1 = (ulong)CARRY8(sum_word1_lo, prod_a1_b0_lo);
  sum_word1_mid = sum_word1_hi + prod_a1_b0_hi;
  sum_word1_hi_final = sum_word1_mid + carry_word1;
  carry_word2 = (ulong)CARRY8(prod_a0_b1._8_8_, (ulong)CARRY8(prod_a0_b0_hi, prod_a0_b1._0_8_)) + (ulong)(CARRY8(sum_word1_hi, prod_a1_b0_hi) || CARRY8(sum_word1_mid, carry_word1));
  result[1] = sum_word1_lo + prod_a1_b0_lo;

  /* Calculate partial products for result word 2 */
  prod_a2_b0._8_8_ = 0; prod_a2_b0._0_8_ = operand_a[2];
  temp_b0_3._8_8_ = 0; temp_b0_3._0_8_ = *operand_b;
  prod_a2_b0_hi = SUB168(prod_a2_b0 * temp_b0_3, 8);
  carry_word1 = SUB168(prod_a2_b0 * temp_b0_3, 0);
  prod_a1_b0_lo = sum_word1_hi_final + carry_word1;
  carry_word1 = (ulong)CARRY8(sum_word1_hi_final, carry_word1);
  sum_word1_lo = carry_word2 + prod_a2_b0_hi;
  sum_word2_hi_final = sum_word1_lo + carry_word1;

  prod_a1_b1._8_8_ = 0; prod_a1_b1._0_8_ = operand_a[1];
  temp_b1_2._8_8_ = 0; temp_b1_2._0_8_ = operand_b[1];
  sum_word1_hi_final = SUB168(prod_a1_b1 * temp_b1_2, 8);
  sum_word1_mid = SUB168(prod_a1_b1 * temp_b1_2, 0);
  sum_word2_mid = prod_a1_b0_lo + sum_word1_mid;
  sum_word1_mid = (ulong)CARRY8(prod_a1_b0_lo, sum_word1_mid);
  prod_a0_b0_hi = sum_word2_hi_final + sum_word1_hi_final;
  sum_word2_hi_final_2 = prod_a0_b0_hi + sum_word1_mid;

  prod_a0_b2._8_8_ = 0; prod_a0_b2._0_8_ = *operand_a;
  temp_b2._8_8_ = 0; temp_b2._0_8_ = operand_b[2];
  prod_a0_b2_hi = SUB168(prod_a0_b2 * temp_b2, 8);
  sum_word1_hi = SUB168(prod_a0_b2 * temp_b2, 0);
  prod_a1_b0_lo = (ulong)CARRY8(sum_word2_mid, sum_word1_hi);
  prod_a1_b0_hi = sum_word2_hi_final_2 + prod_a0_b2_hi;
  sum_word2_hi_final_4 = prod_a1_b0_hi + prod_a1_b0_lo;
  prod_a0_b2_hi = (ulong)(CARRY8(carry_word2, prod_a2_b0_hi) || CARRY8(sum_word1_lo, carry_word1)) + (ulong)(CARRY8(sum_word2_hi_final, sum_word1_hi_final) || CARRY8(prod_a0_b0_hi, sum_word1_mid)) + (ulong)(CARRY8(sum_word2_hi_final_2, prod_a0_b2_hi) || CARRY8(prod_a1_b0_hi, prod_a1_b0_lo));
  result[2] = sum_word2_mid + sum_word1_hi;

  /* Calculate partial products for result word 3 */
  prod_a0_b3._8_8_ = 0; prod_a0_b3._0_8_ = *operand_a;
  temp_b3._8_8_ = 0; temp_b3._0_8_ = operand_b[3];
  prod_a0_b3_hi = SUB168(prod_a0_b3 * temp_b3, 8);
  carry_word1 = SUB168(prod_a0_b3 * temp_b3, 0);
  prod_a1_b0_lo = sum_word2_hi_final_4 + carry_word1;
  carry_word1 = (ulong)CARRY8(sum_word2_hi_final_4, carry_word1);
  prod_a0_b0_hi = prod_a0_b2_hi + prod_a0_b3_hi;
  sum_word2_mid = prod_a0_b0_hi + carry_word1;

  prod_a1_b2._8_8_ = 0; prod_a1_b2._0_8_ = operand_a[1];
  temp_b2_2._8_8_ = 0; temp_b2_2._0_8_ = operand_b[2];
  sum_word2_hi_final_4 = SUB168(prod_a1_b2 * temp_b2_2, 8);
  sum_word1_mid = SUB168(prod_a1_b2 * temp_b2_2, 0);
  sum_word1_lo = prod_a1_b0_lo + sum_word1_mid;
  sum_word1_mid = (ulong)CARRY8(prod_a1_b0_lo, sum_word1_mid);
  prod_a1_b0_hi = sum_word2_mid + sum_word2_hi_final_4;
  carry_word2 = prod_a1_b0_hi + sum_word1_mid;

  prod_a2_b1._8_8_ = 0; prod_a2_b1._0_8_ = operand_a[2];
  temp_b1_3._8_8_ = 0; temp_b1_3._0_8_ = operand_b[1];
  prod_a2_b1_hi = SUB168(prod_a2_b1 * temp_b1_3, 8);
  prod_a1_b0_lo = SUB168(prod_a2_b1 * temp_b1_3, 0);
  sum_word3_mid_2 = sum_word1_lo + prod_a1_b0_lo;
  prod_a1_b0_lo = (ulong)CARRY8(sum_word1_lo, prod_a1_b0_lo);
  sum_word1_hi = carry_word2 + prod_a2_b1_hi;
  sum_word2_hi_final = sum_word1_hi + prod_a1_b0_lo;

  prod_a3_b0._8_8_ = 0; prod_a3_b0._0_8_ = operand_a[3];
  temp_b0_4._8_8_ = 0; temp_b0_4._0_8_ = *operand_b;
  prod_a3_b0_hi = SUB168(prod_a3_b0 * temp_b0_4, 8);
  sum_word1_hi_final = SUB168(prod_a3_b0 * temp_b0_4, 0);
  sum_word1_lo = (ulong)CARRY8(sum_word3_mid_2, sum_word1_hi_final);
  prod_a2_b0_hi = sum_word2_hi_final + prod_a3_b0_hi;
  sum_word2_hi_final_2 = prod_a2_b0_hi + sum_word1_lo;
  carry_word2 = (ulong)(CARRY8(prod_a0_b2_hi, prod_a0_b3_hi) || CARRY8(prod_a0_b0_hi, carry_word1)) + (ulong)(CARRY8(sum_word2_mid, sum_word2_hi_final_4) || CARRY8(prod_a1_b0_hi, sum_word1_mid)) + (ulong)(CARRY8(carry_word2, prod_a2_b1_hi) || CARRY8(sum_word1_hi, prod_a1_b0_lo)) + (ulong)(CARRY8(sum_word2_hi_final, prod_a3_b0_hi) || CARRY8(prod_a2_b0_hi, sum_word1_lo));
  result[3] = sum_word3_mid_2 + sum_word1_hi_final;

  /* Calculate partial products for result word 4 */
  prod_a3_b1._8_8_ = 0; prod_a3_b1._0_8_ = operand_a[3];
  temp_b1_4._8_8_ = 0; temp_b1_4._0_8_ = operand_b[1];
  sum_word1_hi_final = SUB168(prod_a3_b1 * temp_b1_4, 8);
  carry_word1 = SUB168(prod_a3_b1 * temp_b1_4, 0);
  prod_a1_b0_lo = sum_word2_hi_final_2 + carry_word1;
  carry_word1 = (ulong)CARRY8(sum_word2_hi_final_2, carry_word1);
  sum_word1_lo = carry_word2 + sum_word1_hi_final;
  sum_word2_hi_final = sum_word1_lo + carry_word1;

  prod_a2_b2._8_8_ = 0; prod_a2_b2._0_8_ = operand_a[2];
  temp_b2_3._8_8_ = 0; temp_b2_3._0_8_ = operand_b[2];
  prod_a0_b2_hi = SUB168(prod_a2_b2 * temp_b2_3, 8);
  sum_word1_mid = SUB168(prod_a2_b2 * temp_b2_3, 0);
  prod_a2_b0_hi = prod_a1_b0_lo + sum_word1_mid;
  sum_word1_mid = (ulong)CARRY8(prod_a1_b0_lo, sum_word1_mid);
  prod_a0_b0_hi = sum_word2_hi_final + prod_a0_b2_hi;
  sum_word2_hi_final_2 = prod_a0_b0_hi + sum_word1_mid;

  prod_a1_b3._8_8_ = 0; prod_a1_b3._0_8_ = operand_a[1];
  temp_b3_2._8_8_ = 0; temp_b3_2._0_8_ = operand_b[3];
  sum_word2_mid = SUB168(prod_a1_b3 * temp_b3_2, 8);
  sum_word1_hi = SUB168(prod_a1_b3 * temp_b3_2, 0);
  prod_a1_b0_lo = (ulong)CARRY8(prod_a2_b0_hi, sum_word1_hi);
  prod_a1_b0_hi = sum_word2_hi_final_2 + sum_word2_mid;
  prod_a0_b3_hi = prod_a1_b0_hi + prod_a1_b0_lo;
  prod_a0_b2_hi = (ulong)(CARRY8(carry_word2, sum_word1_hi_final) || CARRY8(sum_word1_lo, carry_word1)) + (ulong)(CARRY8(sum_word2_hi_final, prod_a0_b2_hi) || CARRY8(prod_a0_b0_hi, sum_word1_mid)) + (ulong)(CARRY8(sum_word2_hi_final_2, sum_word2_mid) || CARRY8(prod_a1_b0_hi, prod_a1_b0_lo));
  result[4] = prod_a2_b0_hi + sum_word1_hi;

  /* Calculate partial products for result word 5 */
  prod_a2_b3._8_8_ = 0; prod_a2_b3._0_8_ = operand_a[2];
  temp_b3_3._8_8_ = 0; temp_b3_3._0_8_ = operand_b[3];
  sum_word1_hi = SUB168(prod_a2_b3 * temp_b3_3, 8);
  carry_word1 = SUB168(prod_a2_b3 * temp_b3_3, 0);
  prod_a1_b0_hi = prod_a0_b3_hi + carry_word1;
  carry_word1 = (ulong)CARRY8(prod_a0_b3_hi, carry_word1);
  prod_a1_b0_lo = prod_a0_b2_hi + sum_word1_hi;
  sum_word1_hi_final = prod_a1_b0_lo + carry_word1;

  prod_a3_b2._8_8_ = 0; prod_a3_b2._0_8_ = operand_a[3];
  temp_b2_4._8_8_ = 0; temp_b2_4._0_8_ = operand_b[2];
  prod_a2_b0_hi = SUB168(prod_a3_b2 * temp_b2_4, 8);
  prod_a0_b0_hi = SUB168(prod_a3_b2 * temp_b2_4, 0);
  sum_word1_mid = (ulong)CARRY8(prod_a1_b0_hi, prod_a0_b0_hi);
  sum_word1_lo = sum_word1_hi_final + prod_a2_b0_hi;
  carry_word6._8_8_ = (ulong)(CARRY8(prod_a0_b2_hi, sum_word1_hi) || CARRY8(prod_a1_b0_lo, carry_word1)) + (ulong)(CARRY8(sum_word1_hi_final, prod_a2_b0_hi) || CARRY8(sum_word1_lo, sum_word1_mid));
  carry_word6._0_8_ = sum_word1_lo + sum_word1_mid;
  result[5] = prod_a1_b0_hi + prod_a0_b0_hi;

  /* Calculate final result word 6: param_2[3] * param_3[3] + carry */
  prod_a3_b3_a._8_8_ = 0; prod_a3_b3_a._0_8_ = operand_a[3];
  prod_a3_b3_b._8_8_ = 0; prod_a3_b3_b._0_8_ = operand_b[3];
  *(undefined1 (*) [16])(result + 6) = prod_a3_b3_a * prod_a3_b3_b + carry_word6;
}
