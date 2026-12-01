void multiply_large_numbers(unsigned long long *result, unsigned long long *operand1, unsigned long long *operand2)
{
  unsigned long long carry;
  unsigned long long temp_carry;
  unsigned long long product_low;
  unsigned long long product_high;

  // Column 0
  product_low = operand1[0] * operand2[0];
  result[0] = product_low;
  carry = 0; // Simplified from redundant auVar variables

  // Column 1
  unsigned long long col1_sum = (operand1[0] * operand2[1]) + (operand1[1] * operand2[0]);
  result[1] = col1_sum;
  carry = (operand1[0] * operand2[1] >> 64) + (operand1[1] * operand2[0] >> 64); // Simplified I1, I4, I6

  // Column 2
  unsigned long long col2_sum = (operand1[0] * operand2[2]) + (operand1[1] * operand2[1]) + (operand1[2] * operand2[0]) + carry;
  result[2] = col2_sum;
  carry = (operand1[0] * operand2[2] >> 64) + (operand1[1] * operand2[1] >> 64) + (operand1[2] * operand2[0] >> 64) + (col2_sum < carry);

  // Column 3
  unsigned long long col3_sum = (operand1[0] * operand2[3]) + (operand1[1] * operand2[2]) + (operand1[2] * operand2[1]) + (operand1[3] * operand2[0]) + carry;
  result[3] = col3_sum;
  carry = (operand1[0] * operand2[3] >> 64) + (operand1[1] * operand2[2] >> 64) + (operand1[2] * operand2[1] >> 64) + (operand1[3] * operand2[0] >> 64) + (col3_sum < carry);

  // Column 4
  unsigned long long col4_sum = (operand1[0] * operand2[4]) + (operand1[1] * operand2[3]) + (operand1[2] * operand2[2]) + (operand1[3] * operand2[1]) + (operand1[4] * operand2[0]) + carry;
  result[4] = col4_sum;
  carry = (operand1[0] * operand2[4] >> 64) + (operand1[1] * operand2[3] >> 64) + (operand1[2] * operand2[2] >> 64) + (operand1[3] * operand2[1] >> 64) + (operand1[4] * operand2[0] >> 64) + (col4_sum < carry);

  // Column 5
  unsigned long long col5_sum = (operand1[0] * operand2[5]) + (operand1[1] * operand2[4]) + (operand1[2] * operand2[3]) + (operand1[3] * operand2[2]) + (operand1[4] * operand2[1]) + (operand1[5] * operand2[0]) + carry;
  result[5] = col5_sum;
  carry = (operand1[0] * operand2[5] >> 64) + (operand1[1] * operand2[4] >> 64) + (operand1[2] * operand2[3] >> 64) + (operand1[3] * operand2[2] >> 64) + (operand1[4] * operand2[1] >> 64) + (operand1[5] * operand2[0] >> 64) + (col5_sum < carry);

  // Column 6
  unsigned long long col6_sum = (operand1[0] * operand2[6]) + (operand1[1] * operand2[5]) + (operand1[2] * operand2[4]) + (operand1[3] * operand2[3]) + (operand1[4] * operand2[2]) + (operand1[5] * operand2[1]) + (operand1[6] * operand2[0]) + carry;
  result[6] = col6_sum;
  carry = (operand1[0] * operand2[6] >> 64) + (operand1[1] * operand2[5] >> 64) + (operand1[2] * operand2[4] >> 64) + (operand1[3] * operand2[3] >> 64) + (operand1[4] * operand2[2] >> 64) + (operand1[5] * operand2[1] >> 64) + (operand1[6] * operand2[0] >> 64) + (col6_sum < carry);

  // Column 7
  unsigned long long col7_sum = (operand1[0] * operand2[7]) + (operand1[1] * operand2[6]) + (operand1[2] * operand2[5]) + (operand1[3] * operand2[4]) + (operand1[4] * operand2[3]) + (operand1[5] * operand2[2]) + (operand1[6] * operand2[1]) + (operand1[7] * operand2[0]) + carry;
  result[7] = col7_sum;
  carry = (operand1[0] * operand2[7] >> 64) + (operand1[1] * operand2[6] >> 64) + (operand1[2] * operand2[5] >> 64) + (operand1[3] * operand2[4] >> 64) + (operand1[4] * operand2[3] >> 64) + (operand1[5] * operand2[2] >> 64) + (operand1[6] * operand2[1] >> 64) + (operand1[7] * operand2[0] >> 64) + (col7_sum < carry);

  // Column 8
  unsigned long long col8_sum = (operand1[1] * operand2[7]) + (operand1[2] * operand2[6]) + (operand1[3] * operand2[5]) + (operand1[4] * operand2[4]) + (operand1[5] * operand2[3]) + (operand1[6] * operand2[2]) + (operand1[7] * operand2[1]) + carry;
  result[8] = col8_sum;
  carry = (operand1[1] * operand2[7] >> 64) + (operand1[2] * operand2[6] >> 64) + (operand1[3] * operand2[5] >> 64) + (operand1[4] * operand2[4] >> 64) + (operand1[5] * operand2[3] >> 64) + (operand1[6] * operand2[2] >> 64) + (operand1[7] * operand2[1] >> 64) + (col8_sum < carry);

  // Column 9
  unsigned long long col9_sum = (operand1[2] * operand2[7]) + (operand1[3] * operand2[6]) + (operand1[4] * operand2[5]) + (operand1[5] * operand2[4]) + (operand1[6] * operand2[3]) + (operand1[7] * operand2[2]) + carry;
  result[9] = col9_sum;
  carry = (operand1[2] * operand2[7] >> 64) + (operand1[3] * operand2[6] >> 64) + (operand1[4] * operand2[5] >> 64) + (operand1[5] * operand2[4] >> 64) + (operand1[6] * operand2[3] >> 64) + (operand1[7] * operand2[2] >> 64) + (col9_sum < carry);

  // Column 10
  unsigned long long col10_sum = (operand1[3] * operand2[7]) + (operand1[4] * operand2[6]) + (operand1[5] * operand2[5]) + (operand1[6] * operand2[4]) + (operand1[7] * operand2[3]) + carry;
  result[10] = col10_sum;
  carry = (operand1[3] * operand2[7] >> 64) + (operand1[4] * operand2[6] >> 64) + (operand1[5] * operand2[5] >> 64) + (operand1[6] * operand2[4] >> 64) + (operand1[7] * operand2[3] >> 64) + (col10_sum < carry);

  // Column 11
  unsigned long long col11_sum = (operand1[4] * operand2[7]) + (operand1[5] * operand2[6]) + (operand1[6] * operand2[5]) + (operand1[7] * operand2[4]) + carry;
  result[11] = col11_sum;
  carry = (operand1[4] * operand2[7] >> 64) + (operand1[5] * operand2[6] >> 64) + (operand1[6] * operand2[5] >> 64) + (operand1[7] * operand2[4] >> 64) + (col11_sum < carry);

  // Column 12
  unsigned long long col12_sum = (operand1[5] * operand2[7]) + (operand1[6] * operand2[6]) + (operand1[7] * operand2[5]) + carry;
  result[12] = col12_sum;
  carry = (operand1[5] * operand2[7] >> 64) + (operand1[6] * operand2[6] >> 64) + (operand1[7] * operand2[5] >> 64) + (col12_sum < carry);

  // Column 13
  unsigned long long col13_sum = (operand1[6] * operand2[7]) + (operand1[7] * operand2[6]) + carry;
  result[13] = col13_sum;
  carry = (operand1[6] * operand2[7] >> 64) + (operand1[7] * operand2[6] >> 64) + (col13_sum < carry);

  // Column 14
  result[14] = (operand1[7] * operand2[7]) + carry; // fixed
}
