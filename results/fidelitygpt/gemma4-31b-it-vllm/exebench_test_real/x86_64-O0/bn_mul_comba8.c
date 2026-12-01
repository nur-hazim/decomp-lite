void multiply_big_ints(unsigned long long *result, unsigned long long *op1, unsigned long long *op2)
{
  unsigned long long carry = 0;
  unsigned long long temp_low, temp_high;
  unsigned long long product_low, product_high;

  // Column 0
  product_low = op1[0] * op2[0];
  result[0] = product_low;
  carry = product_low >> 64; // Simplified representation of high-bit carry

  // Column 1
  unsigned long long col1 = (op1[0] * op2[1]) + (op1[1] * op2[0]) + carry;
  result[1] = col1;
  carry = (op1[0] * op2[1] >> 64) + (op1[1] * op2[0] >> 64) + (col1 < carry);

  // Column 2
  unsigned long long col2 = (op1[0] * op2[2]) + (op1[1] * op2[1]) + (op1[2] * op2[0]) + carry;
  result[2] = col2;
  carry = (op1[0] * op2[2] >> 64) + (op1[1] * op2[1] >> 64) + (op1[2] * op2[0] >> 64) + (col2 < carry);

  // Column 3
  unsigned long long col3 = (op1[0] * op2[3]) + (op1[1] * op2[2]) + (op1[2] * op2[1]) + (op1[3] * op2[0]) + carry;
  result[3] = col3;
  carry = (op1[0] * op2[3] >> 64) + (op1[1] * op2[2] >> 64) + (op1[2] * op2[1] >> 64) + (op1[3] * op2[0] >> 64) + (col3 < carry);

  // Column 4
  unsigned long long col4 = (op1[0] * op2[4]) + (op1[1] * op2[3]) + (op1[2] * op2[2]) + (op1[3] * op2[1]) + (op1[4] * op2[0]) + carry;
  result[4] = col4;
  carry = (op1[0] * op2[4] >> 64) + (op1[1] * op2[3] >> 64) + (op1[2] * op2[2] >> 64) + (op1[3] * op2[1] >> 64) + (op1[4] * op2[0] >> 64) + (col4 < carry);

  // Column 5
  unsigned long long col5 = (op1[0] * op2[5]) + (op1[1] * op2[4]) + (op1[2] * op2[3]) + (op1[3] * op2[2]) + (op1[4] * op2[1]) + (op1[5] * op2[0]) + carry;
  result[5] = col5;
  carry = (op1[0] * op2[5] >> 64) + (op1[1] * op2[4] >> 64) + (op1[2] * op2[3] >> 64) + (op1[3] * op2[2] >> 64) + (op1[4] * op2[1] >> 64) + (op1[5] * op2[0] >> 64) + (col5 < carry);

  // Column 6
  unsigned long long col6 = (op1[0] * op2[6]) + (op1[1] * op2[5]) + (op1[2] * op2[4]) + (op1[3] * op2[3]) + (op1[4] * op2[2]) + (op1[5] * op2[1]) + (op1[6] * op2[0]) + carry;
  result[6] = col6;
  carry = (op1[0] * op2[6] >> 64) + (op1[1] * op2[5] >> 64) + (op1[2] * op2[4] >> 64) + (op1[3] * op2[3] >> 64) + (op1[4] * op2[2] >> 64) + (op1[5] * op2[1] >> 64) + (op1[6] * op2[0] >> 64) + (col6 < carry);

  // Column 7
  unsigned long long col7 = (op1[0] * op2[7]) + (op1[1] * op2[6]) + (op1[2] * op2[5]) + (op1[3] * op2[4]) + (op1[4] * op2[3]) + (op1[5] * op2[2]) + (op1[6] * op2[1]) + (op1[7] * op2[0]) + carry;
  result[7] = col7;
  carry = (op1[0] * op2[7] >> 64) + (op1[1] * op2[6] >> 64) + (op1[2] * op2[5] >> 64) + (op1[3] * op2[4] >> 64) + (op1[4] * op2[3] >> 64) + (op1[5] * op2[2] >> 64) + (op1[6] * op2[1] >> 64) + (op1[7] * op2[0] >> 64) + (col7 < carry);

  // Column 8
  unsigned long long col8 = (op1[1] * op2[7]) + (op1[2] * op2[6]) + (op1[3] * op2[5]) + (op1[4] * op2[4]) + (op1[5] * op2[3]) + (op1[6] * op2[2]) + (op1[7] * op2[1]) + carry;
  result[8] = col8;
  carry = (op1[1] * op2[7] >> 64) + (op1[2] * op2[6] >> 64) + (op1[3] * op2[5] >> 64) + (op1[4] * op2[4] >> 64) + (op1[5] * op2[3] >> 64) + (op1[6] * op2[2] >> 64) + (op1[7] * op2[1] >> 64) + (col8 < carry);

  // Column 9
  unsigned long long col9 = (op1[2] * op2[7]) + (op1[3] * op2[6]) + (op1[4] * op2[5]) + (op1[5] * op2[4]) + (op1[6] * op2[3]) + (op1[7] * op2[2]) + carry;
  result[9] = col9;
  carry = (op1[2] * op2[7] >> 64) + (op1[3] * op2[6] >> 64) + (op1[4] * op2[5] >> 64) + (op1[5] * op2[4] >> 64) + (op1[6] * op2[3] >> 64) + (op1[7] * op2[2] >> 64) + (col9 < carry);

  // Column 10
  unsigned long long col10 = (op1[3] * op2[7]) + (op1[4] * op2[6]) + (op1[5] * op2[5]) + (op1[6] * op2[4]) + (op1[7] * op2[3]) + carry;
  result[10] = col10;
  carry = (op1[3] * op2[7] >> 64) + (op1[4] * op2[6] >> 64) + (op1[5] * op2[5] >> 64) + (op1[6] * op2[4] >> 64) + (op1[7] * op2[3] >> 64) + (col10 < carry);

  // Column 11
  unsigned long long col11 = (op1[4] * op2[7]) + (op1[5] * op2[6]) + (op1[6] * op2[5]) + (op1[7] * op2[4]) + carry;
  result[11] = col11;
  carry = (op1[4] * op2[7] >> 64) + (op1[5] * op2[6] >> 64) + (op1[6] * op2[5] >> 64) + (op1[7] * op2[4] >> 64) + (col11 < carry);

  // Column 12
  unsigned long long col12 = (op1[5] * op2[7]) + (op1[6] * op2[6]) + (op1[7] * op2[5]) + carry;
  result[12] = col12;
  carry = (op1[5] * op2[7] >> 64) + (op1[6] * op2[6] >> 64) + (op1[7] * op2[5] >> 64) + (col12 < carry);

  // Column 13
  unsigned long long col13 = (op1[6] * op2[7]) + (op1[7] * op2[6]) + carry;
  result[13] = col13;
  carry = (op1[6] * op2[7] >> 64) + (op1[7] * op2[6] >> 64) + (col13 < carry);

  // Column 14
  unsigned long long col14 = (op1[7] * op2[7]) + carry;
  result[14] = col14;
  result[15] = (op1[7] * op2[7] >> 64) + (col14 < carry); // Final carry
}
