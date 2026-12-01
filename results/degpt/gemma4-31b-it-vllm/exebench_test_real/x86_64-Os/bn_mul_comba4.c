void multiply_large_integers(undefined8 *result, ulong *operand_a, ulong *operand_b)
{
  /* Local buffers for intermediate multiplication operands and results */
  undefined1 prod_0_0_low[16], prod_0_1[16], prod_1_0_low[16], prod_2_0_low[16], prod_1_1_low[16], prod_0_2_low[16], prod_0_3_low[16], prod_1_2_low[16], prod_2_1_low[16], prod_3_0_low[16], prod_3_1_low[16], prod_2_2_low[16], prod_1_3_low[16], prod_2_3_low[16], prod_3_2_low[16], prod_3_3_low[16], prod_0_0_high[16], prod_0_1_high[16], prod_1_0_high[16], prod_2_0_high[16], prod_1_1_high[16], prod_0_2_high[16], prod_0_3_high[16], prod_1_2_high[16], prod_2_1_high[16], prod_3_0_high[16], prod_3_1_high[16], prod_2_2_high[16], prod_1_3_high[16], prod_2_3_high[16], prod_3_2_high[16], prod_3_3_high[16], final_carry[16], carry_0[16];
  ulong prod_1_0_low, carry_1_low, sum_1_high, sum_0_1_low, prod_0_0_carry, prod_1_0_carry, prod_2_0_carry, prod_0_2_carry, sum_4_total_carry, prod_2_1_carry, prod_3_0_carry, sum_0_1_high, sum_1_total_high, sum_2_low_final, carry_1_total, sum_2_total_high, sum_2_total_final, sum_2_total_carry, sum_3_low_total;

  /* Calculate param_1[0]: param_2[0] * param_3[0] */
  prod_0_0_low._8_8_ = 0; prod_0_0_low._0_8_ = *operand_a;
  prod_0_0_high._8_8_ = 0; prod_0_0_high._0_8_ = *operand_b;
  prod_0_0_carry = SUB168(prod_0_0_low * prod_0_0_high, 8);
  carry_0._8_8_ = 0; carry_0._0_8_ = prod_0_0_carry;
  *result = SUB168(prod_0_0_low * prod_0_0_high, 0);

  /* Calculate partial products for param_1[1] */
  prod_0_1._8_8_ = 0; prod_0_1._0_8_ = *operand_a;
  prod_0_1_high._8_8_ = 0; prod_0_1_high._0_8_ = operand_b[1];
  prod_0_1 = prod_0_1 * prod_0_1_high;
  sum_0_1_low = SUB168(prod_0_1 + carry_0, 0);
  sum_0_1_high = SUB168(prod_0_1 + carry_0, 8);

  prod_1_0_low._8_8_ = 0; prod_1_0_low._0_8_ = operand_a[1];
  prod_1_0_high._8_8_ = 0; prod_1_0_high._0_8_ = *operand_b;
  prod_1_0_carry = SUB168(prod_1_0_low * prod_1_0_high, 8);
  prod_1_0_low = SUB168(prod_1_0_low * prod_1_0_high, 0);
  carry_1_low = (ulong)CARRY8(sum_0_1_low, prod_1_0_low);
  sum_1_high = sum_0_1_high + prod_1_0_carry;
  sum_1_total_high = sum_1_high + carry_1_low;
  carry_1_total = (ulong)CARRY8(prod_0_1._8_8_, (ulong)CARRY8(prod_0_0_carry, prod_0_1._0_8_)) + (ulong)(CARRY8(sum_0_1_high, prod_1_0_carry) || CARRY8(sum_1_high, carry_1_low));
  result[1] = sum_0_1_low + prod_1_0_low;

  /* Calculate partial products for param_1[2] */
  prod_2_0_low._8_8_ = 0; prod_2_0_low._0_8_ = operand_a[2];
  prod_2_0_high._8_8_ = 0; prod_2_0_high._0_8_ = *operand_b;
  prod_2_0_carry = SUB168(prod_2_0_low * prod_2_0_high, 8);
  carry_1_low = SUB168(prod_2_0_low * prod_2_0_high, 0);
  prod_1_0_low = sum_1_total_high + carry_1_low;
  carry_1_low = (ulong)CARRY8(sum_1_total_high, carry_1_low);
  sum_0_1_low = carry_1_total + prod_2_0_carry;
  sum_2_total_high = sum_0_1_low + carry_1_low;

  prod_1_1_low._8_8_ = 0; prod_1_1_low._0_8_ = operand_a[1];
  prod_1_1_high._8_8_ = 0; prod_1_1_high._0_8_ = operand_b[1];
  sum_1_total_high = SUB168(prod_1_1_low * prod_1_1_high, 8);
  sum_1_high = SUB168(prod_1_1_low * prod_1_1_high, 0);
  sum_2_low_final = prod_1_0_low + sum_1_high;
  sum_1_high = (ulong)CARRY8(prod_1_0_low, sum_1_high);
  prod_0_0_carry = sum_2_total_high + sum_1_total_high;
  sum_2_total_final = prod_0_0_carry + sum_1_high;

  prod_0_2_low._8_8_ = 0; prod_0_2_low._0_8_ = *operand_a;
  prod_0_2_high._8_8_ = 0; prod_0_2_high._0_8_ = operand_b[2];
  prod_0_2_carry = SUB168(prod_0_2_low * prod_0_2_high, 8);
  sum_0_1_high = SUB168(prod_0_2_low * prod_0_2_high, 0);
  prod_1_0_low = (ulong)CARRY8(sum_2_low_final, sum_0_1_high);
  prod_1_0_carry = sum_2_total_final + prod_0_2_carry;
  sum_2_total_carry = prod_1_0_carry + prod_1_0_low;
  prod_0_2_carry = (ulong)(CARRY8(carry_1_total, prod_2_0_carry) || CARRY8(sum_0_1_low, carry_1_low)) + (ulong)(CARRY8(sum_2_total_high, sum_1_total_high) || CARRY8(prod_0_0_carry, sum_1_high)) + (ulong)(CARRY8(sum_2_total_final, prod_0_2_carry) || CARRY8(prod_1_0_carry, prod_1_0_low));
  result[2] = sum_2_low_final + sum_0_1_high;

  /* Calculate partial products for param_1[3] */
  prod_0_3_low._8_8_ = 0; prod_0_3_low._0_8_ = *operand_a;
  prod_0_3_high._8_8_ = 0; prod_0_3_high._0_8_ = operand_b[3];
  sum_4_total_carry = SUB168(prod_0_3_low * prod_0_3_high, 8);
  carry_1_low = SUB168(prod_0_3_low * prod_0_3_high, 0);
  prod_1_0_low = sum_2_total_carry + carry_1_low;
  carry_1_low = (ulong)CARRY8(sum_2_total_carry, carry_1_low);
  prod_0_0_carry = prod_0_2_carry + sum_4_total_carry;
  sum_2_low_final = prod_0_0_carry + carry_1_low;

  prod_1_2_low._8_8_ = 0; prod_1_2_low._0_8_ = operand_a[1];
  prod_1_2_high._8_8_ = 0; prod_1_2_high._0_8_ = operand_b[2];
  sum_2_total_carry = SUB168(prod_1_2_low * prod_1_2_high, 8);
  sum_1_high = SUB168(prod_1_2_low * prod_1_2_high, 0);
  sum_0_1_low = prod_1_0_low + sum_1_high;
  sum_1_high = (ulong)CARRY8(prod_1_0_low, sum_1_high);
  prod_1_0_carry = sum_2_low_final + sum_2_total_carry;
  carry_1_total = prod_1_0_carry + sum_1_high;

  prod_2_1_low._8_8_ = 0; prod_2_1_low._0_8_ = operand_a[2];
  prod_2_1_high._8_8_ = 0; prod_2_1_high._0_8_ = operand_b[1];
  prod_2_1_carry = SUB168(prod_2_1_low * prod_2_1_high, 8);
  prod_1_0_low = SUB168(prod_2_1_low * prod_2_1_high, 0);
  sum_3_low_total = sum_0_1_low + prod_1_0_low;
  prod_1_0_low = (ulong)CARRY8(sum_0_1_low, prod_1_0_low);
  sum_0_1_high = carry_1_total + prod_2_1_carry;
  sum_2_total_high = sum_0_1_high + prod_1_0_low;

  prod_3_0_low._8_8_ = 0; prod_3_0_low._0_8_ = operand_a[3];
  prod_3_0_high._8_8_ = 0; prod_3_0_high._0_8_ = *operand_b;
  prod_3_0_carry = SUB168(prod_3_0_low * prod_3_0_high, 8);
  sum_1_total_high = SUB168(prod_3_0_low * prod_3_0_high, 0);
  sum_0_1_low = (ulong)CARRY8(sum_3_low_total, sum_1_total_high);
  prod_2_0_carry = sum_2_total_high + prod_3_0_carry;
  sum_2_total_final = prod_2_0_carry + sum_0_1_low;
  carry_1_total = (ulong)(CARRY8(prod_0_2_carry, sum_4_total_carry) || CARRY8(prod_0_0_carry, carry_1_low)) + (ulong)(CARRY8(sum_2_low_final, sum_2_total_carry) || CARRY8(prod_1_0_carry, sum_1_high)) + (ulong)(CARRY8(carry_1_total, prod_2_1_carry) || CARRY8(sum_0_1_high, prod_1_0_low)) + (ulong)(CARRY8(sum_2_total_high, prod_3_0_carry) || CARRY8(prod_2_0_carry, sum_0_1_low));
  result[3] = sum_3_low_total + sum_1_total_high;

  /* Calculate partial products for param_1[4] */
  prod_3_1_low._8_8_ = 0; prod_3_1_low._0_8_ = operand_a[3];
  prod_3_1_high._8_8_ = 0; prod_3_1_high._0_8_ = operand_b[1];
  sum_1_total_high = SUB168(prod_3_1_low * prod_3_1_high, 8);
  carry_1_low = SUB168(prod_3_1_low * prod_3_1_high, 0);
  prod_1_0_low = sum_2_total_final + carry_1_low;
  carry_1_low = (ulong)CARRY8(sum_2_total_final, carry_1_low);
  sum_0_1_low = carry_1_total + sum_1_total_high;
  sum_2_total_high = sum_0_1_low + carry_1_low;

  prod_2_2_low._8_8_ = 0; prod_2_2_low._0_8_ = operand_a[2];
  prod_2_2_high._8_8_ = 0; prod_2_2_high._0_8_ = operand_b[2];
  prod_0_2_carry = SUB168(prod_2_2_low * prod_2_2_high, 8);
  sum_1_high = SUB168(prod_2_2_low * prod_2_2_high, 0);
  prod_2_0_carry = prod_1_0_low + sum_1_high;
  sum_1_high = (ulong)CARRY8(prod_1_0_low, sum_1_high);
  prod_0_0_carry = sum_2_total_high + prod_0_2_carry;
  sum_2_total_final = prod_0_0_carry + sum_1_high;

  prod_1_3_low._8_8_ = 0; prod_1_3_low._0_8_ = operand_a[1];
  prod_1_3_high._8_8_ = 0; prod_1_3_high._0_8_ = operand_b[3];
  sum_2_low_final = SUB168(prod_1_3_low * prod_1_3_high, 8);
  sum_0_1_high = SUB168(prod_1_3_low * prod_1_3_high, 0);
  prod_1_0_low = (ulong)CARRY8(prod_2_0_carry, sum_0_1_high);
  prod_1_0_carry = sum_2_total_final + sum_2_low_final;
  sum_4_total_carry = prod_1_0_carry + prod_1_0_low;
  prod_0_2_carry = (ulong)(CARRY8(carry_1_total, sum_1_total_high) || CARRY8(sum_0_1_low, carry_1_low)) + (ulong)(CARRY8(sum_2_total_high, prod_0_2_carry) || CARRY8(prod_0_0_carry, sum_1_high)) + (ulong)(CARRY8(sum_2_total_final, sum_2_low_final) || CARRY8(prod_1_0_carry, prod_1_0_low));
  result[4] = prod_2_0_carry + sum_0_1_high;

  /* Calculate partial products for param_1[5] */
  prod_2_3_low._8_8_ = 0; prod_2_3_low._0_8_ = operand_a[2];
  prod_2_3_high._8_8_ = 0; prod_2_3_high._0_8_ = operand_b[3];
  sum_0_1_high = SUB168(prod_2_3_low * prod_2_3_high, 8);
  carry_1_low = SUB168(prod_2_3_low * prod_2_3_high, 0);
  prod_1_0_carry = sum_4_total_carry + carry_1_low;
  carry_1_low = (ulong)CARRY8(sum_4_total_carry, carry_1_low);
  prod_1_0_low = prod_0_2_carry + sum_0_1_high;
  sum_1_total_high = prod_1_0_low + carry_1_low;

  prod_3_2_low._8_8_ = 0; prod_3_2_low._0_8_ = operand_a[3];
  prod_3_2_high._8_8_ = 0; prod_3_2_high._0_8_ = operand_b[2];
  prod_2_0_carry = SUB168(prod_3_2_low * prod_3_2_high, 8);
  prod_0_0_carry = SUB168(prod_3_2_low * prod_3_2_high, 0);
  sum_1_high = (ulong)CARRY8(prod_1_0_carry, prod_0_0_carry);
  sum_0_1_low = sum_1_total_high + prod_2_0_carry;
  final_carry._8_8_ = (ulong)(CARRY8(prod_0_2_carry, sum_0_1_high) || CARRY8(prod_1_0_low, carry_1_low)) + (ulong)(CARRY8(sum_1_total_high, prod_2_0_carry) || CARRY8(sum_0_1_low, sum_1_high));
  final_carry._0_8_ = sum_0_1_low + sum_1_high;
  result[5] = prod_1_0_carry + prod_0_0_carry;

  /* Calculate final word param_1[6]: param_2[3] * param_3[3] + carry */
  prod_3_3_low._8_8_ = 0; prod_3_3_low._0_8_ = operand_a[3];
  prod_3_3_high._8_8_ = 0; prod_3_3_high._0_8_ = operand_b[3];
  *(undefined1 (*) [16])(result + 6) = prod_3_3_low * prod_3_3_high + final_carry;
}
