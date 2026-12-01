void multiply_large_integers(undefined8 *result, ulong *multiplier, ulong *multiplicand)
{
  ulong carry_bit;
  undefined1 temp_mul_a1[16], temp_mul_a2[16], temp_mul_a3[16], temp_mul_a4[16], temp_mul_a5[16], temp_mul_a6[16], temp_mul_a7[16], temp_mul_a8[16], temp_mul_a9[16], temp_mul_a10[16], temp_mul_a11[16], temp_mul_a12[16], temp_mul_a13[16], temp_mul_a14[16], temp_mul_a15[16], temp_mul_a16[16], temp_mul_b1[16], temp_mul_b2[16], temp_mul_b3[16], temp_mul_b4[16], temp_mul_b5[16], temp_mul_b6[16], temp_mul_b7[16], temp_mul_b8[16], temp_mul_b9[16], temp_mul_b10[16], temp_mul_b11[16], temp_mul_b12[16], temp_mul_b13[16], temp_mul_b14[16], temp_mul_b15[16], temp_mul_b16[16], final_carry[16], first_word_carry[16];
  ulong accumulated_carry, word_sum_low, word_sum_mid, word_sum_high, temp_sum_1, temp_sum_2, temp_sum_3, temp_sum_4, temp_sum_5, temp_sum_6, temp_sum_7, temp_sum_8, temp_sum_9;
  ulong res_word0_low, res_word0_high, prod1_low, prod1_high, prod2_low, prod2_high, prod3_low, prod3_high, prod4_low, prod4_high, prod5_low, prod5_high, prod6_low, prod6_high, prod7_low, prod7_high, prod8_low, prod8_high, prod9_low, prod9_high, prod10_low, prod10_high, prod11_low, prod11_high, prod12_low, prod12_high, prod13_low, prod13_high, prod14_low, prod14_high;

  /* Calculate first word of result: param_2[0] * param_3[0] */
  temp_mul_a1._8_8_ = 0; temp_mul_a1._0_8_ = *multiplier;
  temp_mul_b1._8_8_ = 0; temp_mul_b1._0_8_ = *multiplicand;
  res_word0_low = SUB168(temp_mul_a1 * temp_mul_b1, 0);
  res_word0_high = SUB168(temp_mul_a1 * temp_mul_b1, 8);
  first_word_carry._8_8_ = 0; first_word_carry._0_8_ = res_word0_high;
  *result = res_word0_low;

  /* Calculate second word: (param_2[0]*param_3[1]) + (param_2[1]*param_3[0]) + carry */
  temp_mul_a2._8_8_ = 0; temp_mul_a2._0_8_ = *multiplier;
  temp_mul_b2._8_8_ = 0; temp_mul_b2._0_8_ = multiplicand[1];
  temp_mul_a2 = temp_mul_a2 * temp_mul_b2;
  prod1_low = temp_mul_a2._0_8_;
  prod1_high = temp_mul_a2._8_8_;
  word_sum_low = SUB168(temp_mul_a2 + first_word_carry, 0);
  temp_sum_2 = SUB168(temp_mul_a2 + first_word_carry, 8);

  temp_mul_a3._8_8_ = 0; temp_mul_a3._0_8_ = multiplier[1];
  temp_mul_b3._8_8_ = 0; temp_mul_b3._0_8_ = *multiplicand;
  prod2_low = SUB168(temp_mul_a3 * temp_mul_b3, 0);
  prod2_high = SUB168(temp_mul_a3 * temp_mul_b3, 8);
  carry_bit = (ulong)CARRY8(word_sum_low, prod2_low);
  word_sum_mid = temp_sum_2 + prod2_high;
  temp_sum_3 = word_sum_mid + carry_bit;
  accumulated_carry = (ulong)CARRY8(prod1_high, (ulong)CARRY8(res_word0_high, prod1_low)) + (ulong)(CARRY8(temp_sum_2, prod2_high) || CARRY8(word_sum_mid, carry_bit));
  result[1] = word_sum_low + prod2_low;

  /* Calculate third word: (param_2[0]*param_3[2]) + (param_2[1]*param_3[1]) + (param_2[2]*param_3[0]) + carry */
  temp_mul_a4._8_8_ = 0; temp_mul_a4._0_8_ = multiplier[2];
  temp_mul_b4._8_8_ = 0; temp_mul_b4._0_8_ = *multiplicand;
  prod3_low = SUB168(temp_mul_a4 * temp_mul_b4, 0);
  prod3_high = SUB168(temp_mul_a4 * temp_mul_b4, 8);
  word_sum_mid = temp_sum_3 + prod3_low;
  carry_bit = (ulong)CARRY8(temp_sum_3, prod3_low);
  temp_sum_2 = accumulated_carry + prod3_high;
  temp_sum_4 = temp_sum_2 + carry_bit;

  temp_mul_a5._8_8_ = 0; temp_mul_a5._0_8_ = multiplier[1];
  temp_mul_b5._8_8_ = 0; temp_mul_b5._0_8_ = multiplicand[1];
  prod4_low = SUB168(temp_mul_a5 * temp_mul_b5, 0);
  prod4_high = SUB168(temp_mul_a5 * temp_mul_b5, 8);
  word_sum_high = word_sum_mid + prod4_low;
  word_sum_mid = (ulong)CARRY8(word_sum_mid, prod4_low);
  temp_sum_3 = temp_sum_4 + prod4_high;
  temp_sum_5 = temp_sum_3 + word_sum_mid;

  temp_mul_a6._8_8_ = 0; temp_mul_a6._0_8_ = *multiplier;
  temp_mul_b6._8_8_ = 0; temp_mul_b6._0_8_ = multiplicand[2];
  prod5_low = SUB168(temp_mul_a6 * temp_mul_b6, 0);
  prod5_high = SUB168(temp_mul_a6 * temp_mul_b6, 8);
  word_sum_low = (ulong)CARRY8(word_sum_high, prod5_low);
  temp_sum_1 = temp_sum_5 + prod5_high;
  temp_sum_6 = temp_sum_1 + word_sum_low;
  temp_sum_4 = (ulong)(CARRY8(accumulated_carry, prod3_high) || CARRY8(temp_sum_2, carry_bit)) + (ulong)(CARRY8(temp_sum_4, prod4_high) || CARRY8(temp_sum_3, word_sum_mid)) + (ulong)(CARRY8(temp_sum_5, prod5_high) || CARRY8(temp_sum_1, word_sum_low));
  result[2] = word_sum_high + prod5_low;

  /* Calculate fourth word: Sum of cross-products for index 3 + carry */
  temp_mul_a7._8_8_ = 0; temp_mul_a7._0_8_ = *multiplier;
  temp_mul_b7._8_8_ = 0; temp_mul_b7._0_8_ = multiplicand[3];
  prod6_low = SUB168(temp_mul_a7 * temp_mul_b7, 0);
  prod6_high = SUB168(temp_mul_a7 * temp_mul_b7, 8);
  word_sum_mid = temp_sum_6 + prod6_low;
  carry_bit = (ulong)CARRY8(temp_sum_6, prod6_low);
  temp_sum_3 = temp_sum_4 + prod6_high;
  temp_sum_6 = temp_sum_3 + carry_bit;

  temp_mul_a8._8_8_ = 0; temp_mul_a8._0_8_ = multiplier[1];
  temp_mul_b8._8_8_ = 0; temp_mul_b8._0_8_ = multiplicand[2];
  prod7_low = SUB168(temp_mul_a8 * temp_mul_b8, 0);
  prod7_high = SUB168(temp_mul_a8 * temp_mul_b8, 8);
  word_sum_low = word_sum_mid + prod7_low;
  word_sum_mid = (ulong)CARRY8(word_sum_mid, prod7_low);
  temp_sum_1 = temp_sum_6 + prod7_high;
  temp_sum_7 = temp_sum_1 + word_sum_mid;

  temp_mul_a9._8_8_ = 0; temp_mul_a9._0_8_ = multiplier[2];
  temp_mul_b9._8_8_ = 0; temp_mul_b9._0_8_ = multiplicand[1];
  prod8_low = SUB168(temp_mul_a9 * temp_mul_b9, 0);
  prod8_high = SUB168(temp_mul_a9 * temp_mul_b9, 8);
  temp_sum_5 = word_sum_low + prod8_low;
  word_sum_low = (ulong)CARRY8(word_sum_low, prod8_low);
  accumulated_carry = temp_sum_7 + prod8_high;
  temp_sum_8 = accumulated_carry + word_sum_low;

  temp_mul_a10._8_8_ = 0; temp_mul_a10._0_8_ = multiplier[3];
  temp_mul_b10._8_8_ = 0; temp_mul_b10._0_8_ = *multiplicand;
  prod9_low = SUB168(temp_mul_a10 * temp_mul_b10, 0);
  prod9_high = SUB168(temp_mul_a10 * temp_mul_b10, 8);
  temp_sum_2 = (ulong)CARRY8(temp_sum_5, prod9_low);
  word_sum_high = temp_sum_8 + prod9_high;
  temp_sum_9 = word_sum_high + temp_sum_2;
  accumulated_carry = (ulong)(CARRY8(temp_sum_4, prod6_high) || CARRY8(temp_sum_3, carry_bit)) + (ulong)(CARRY8(temp_sum_6, prod7_high) || CARRY8(temp_sum_1, word_sum_mid)) + (ulong)(CARRY8(temp_sum_7, prod8_high) || CARRY8(accumulated_carry, word_sum_low)) + (ulong)(CARRY8(temp_sum_8, prod9_high) || CARRY8(word_sum_high, temp_sum_2));
  result[3] = temp_sum_5 + prod9_low;

  /* Calculate fifth word: Sum of cross-products for index 4 + carry */
  temp_mul_a11._8_8_ = 0; temp_mul_a11._0_8_ = multiplier[3];
  temp_mul_b11._8_8_ = 0; temp_mul_b11._0_8_ = multiplicand[1];
  prod10_low = SUB168(temp_mul_a11 * temp_mul_b11, 0);
  prod10_high = SUB168(temp_mul_a11 * temp_mul_b11, 8);
  word_sum_mid = temp_sum_9 + prod10_low;
  carry_bit = (ulong)CARRY8(temp_sum_9, prod10_low);
  temp_sum_2 = accumulated_carry + prod10_high;
  temp_sum_4 = temp_sum_2 + carry_bit;

  temp_mul_a12._8_8_ = 0; temp_mul_a12._0_8_ = multiplier[2];
  temp_mul_b12._8_8_ = 0; temp_mul_b12._0_8_ = multiplicand[2];
  prod11_low = SUB168(temp_mul_a12 * temp_mul_b12, 0);
  prod11_high = SUB168(temp_mul_a12 * temp_mul_b12, 8);
  word_sum_high = word_sum_mid + prod11_low;
  word_sum_mid = (ulong)CARRY8(word_sum_mid, prod11_low);
  temp_sum_3 = temp_sum_4 + prod11_high;
  temp_sum_5 = temp_sum_3 + word_sum_mid;

  temp_mul_a13._8_8_ = 0; temp_mul_a13._0_8_ = multiplier[1];
  temp_mul_b13._8_8_ = 0; temp_mul_b13._0_8_ = multiplicand[3];
  prod12_low = SUB168(temp_mul_a13 * temp_mul_b13, 0);
  prod12_high = SUB168(temp_mul_a13 * temp_mul_b13, 8);
  word_sum_low = (ulong)CARRY8(word_sum_high, prod12_low);
  temp_sum_1 = temp_sum_5 + prod12_high;
  temp_sum_6 = temp_sum_1 + word_sum_low;
  temp_sum_3 = (ulong)(CARRY8(accumulated_carry, prod10_high) || CARRY8(temp_sum_2, carry_bit)) + (ulong)(CARRY8(temp_sum_4, prod11_high) || CARRY8(temp_sum_3, word_sum_mid)) + (ulong)(CARRY8(temp_sum_5, prod12_high) || CARRY8(temp_sum_1, word_sum_low));
  result[4] = word_sum_high + prod12_low;

  /* Calculate sixth word: Sum of cross-products for index 5 + carry */
  temp_mul_a14._8_8_ = 0; temp_mul_a14._0_8_ = multiplier[2];
  temp_mul_b14._8_8_ = 0; temp_mul_b14._0_8_ = multiplicand[3];
  prod13_low = SUB168(temp_mul_a14 * temp_mul_b14, 0);
  prod13_high = SUB168(temp_mul_a14 * temp_mul_b14, 8);
  temp_sum_1 = temp_sum_6 + prod13_low;
  carry_bit = (ulong)CARRY8(temp_sum_6, prod13_low);
  word_sum_low = temp_sum_3 + prod13_high;
  accumulated_carry = word_sum_low + carry_bit;

  temp_mul_a15._8_8_ = 0; temp_mul_a15._0_8_ = multiplier[3];
  temp_mul_b15._8_8_ = 0; temp_mul_b15._0_8_ = multiplicand[2];
  prod14_low = SUB168(temp_mul_a15 * temp_mul_b15, 0);
  prod14_high = SUB168(temp_mul_a15 * temp_mul_b15, 8);
  word_sum_mid = (ulong)CARRY8(temp_sum_1, prod14_low);
  temp_sum_2 = accumulated_carry + prod14_high;
  final_carry._8_8_ = (ulong)(CARRY8(temp_sum_3, prod13_high) || CARRY8(word_sum_low, carry_bit)) + (ulong)(CARRY8(accumulated_carry, prod14_high) || CARRY8(temp_sum_2, word_sum_mid));
  final_carry._0_8_ = temp_sum_2 + word_sum_mid;
  result[5] = temp_sum_1 + prod14_low;

  /* Calculate final word: param_2[3] * param_3[3] + carry */
  temp_mul_a16._8_8_ = 0; temp_mul_a16._0_8_ = multiplier[3];
  temp_mul_b16._8_8_ = 0; temp_mul_b16._0_8_ = multiplicand[3];
  *(undefined1 (*) [16])(result + 6) = temp_mul_a16 * temp_mul_b16 + final_carry;
}
