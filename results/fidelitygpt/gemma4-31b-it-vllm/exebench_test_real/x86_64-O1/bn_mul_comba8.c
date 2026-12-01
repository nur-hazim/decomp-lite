void multiply_large_numbers(unsigned long long *result, unsigned long long *operand1, unsigned long long *operand2)
{
  unsigned long long carry = 0;
  unsigned long long temp_res;
  unsigned long long prod_low;
  unsigned long long prod_high;

  // Column 0
  prod_low = operand1[0] * operand2[0];
  result[0] = prod_low;
  carry = (operand1[0] * operand2[0]) >> 64; // Simplified representation of high-bit carry

  // Column 1
  temp_res = operand1[0] * operand2[1];
  temp_res += operand1[1] * operand2[0];
  result[1] = temp_res;
  carry += (temp_res >> 64);

  // Column 2
  temp_res = operand1[0] * operand2[2];
  temp_res += operand1[1] * operand2[1];
  temp_res += operand1[2] * operand2[0];
  result[2] = temp_res;
  carry += (temp_res >> 64);

  // Column 3
  temp_res = operand1[0] * operand2[3];
  temp_res += operand1[1] * operand2[2];
  temp_res += operand1[2] * operand2[1];
  temp_res += operand1[3] * operand2[0];
  result[3] = temp_res;
  carry += (temp_res >> 64);

  // Column 4
  temp_res = operand1[0] * operand2[4];
  temp_res += operand1[1] * operand2[3];
  temp_res += operand1[2] * operand2[2];
  temp_res += operand1[3] * operand2[1];
  temp_res += operand1[4] * operand2[0];
  result[4] = temp_res;
  carry += (temp_res >> 64);

  // Column 5
  temp_res = operand1[0] * operand2[5];
  temp_res += operand1[1] * operand2[4];
  temp_res += operand1[2] * operand2[3];
  temp_res += operand1[3] * operand2[2];
  temp_res += operand1[4] * operand2[1];
  temp_res += operand1[5] * operand2[0];
  result[5] = temp_res;
  carry += (temp_res >> 64);

  // Column 6
  temp_res = operand1[0] * operand2[6];
  temp_res += operand1[1] * operand2[5];
  temp_res += operand1[2] * operand2[4];
  temp_res += operand1[3] * operand2[3];
  temp_res += operand1[4] * operand2[2];
  temp_res += operand1[5] * operand2[1];
  temp_res += operand1[6] * operand2[0];
  result[6] = temp_res;
  carry += (temp_res >> 64);

  // Column 7
  temp_res = operand1[0] * operand2[7];
  temp_res += operand1[1] * operand2[6];
  temp_res += operand1[2] * operand2[5];
  temp_res += operand1[3] * operand2[4];
  temp_res += operand1[4] * operand2[3];
  temp_res += operand1[5] * operand2[2];
  temp_res += operand1[6] * operand2[1];
  temp_res += operand1[7] * operand2[0];
  result[7] = temp_res;
  carry += (temp_res >> 64);

  // Column 8
  temp_res = operand1[1] * operand2[7];
  temp_res += operand1[2] * operand2[6];
  temp_res += operand1[3] * operand2[5];
  temp_res += operand1[4] * operand2[4];
  temp_res += operand1[5] * operand2[3];
  temp_res += operand1[6] * operand2[2];
  temp_res += operand1[7] * operand2[1];
  result[8] = temp_res;
  carry += (temp_res >> 64);

  // Column 9
  temp_res = operand1[2] * operand2[7];
  temp_res += operand1[3] * operand2[6];
  temp_res += operand1[4] * operand2[5];
  temp_res += operand1[5] * operand2[4];
  temp_res += operand1[6] * operand2[3];
  temp_res += operand1[7] * operand2[2];
  result[9] = temp_res;
  carry += (temp_res >> 64);

  // Column 10
  temp_res = operand1[3] * operand2[7];
  temp_res += operand1[4] * operand2[6];
  temp_res += operand1[5] * operand2[5];
  temp_res += operand1[6] * operand2[4];
  temp_res += operand1[7] * operand2[3];
  result[10] = temp_res;
  carry += (temp_res >> 64);

  // Column 11
  temp_res = operand1[4] * operand2[7];
  temp_res += operand1[5] * operand2[6];
  temp_res += operand1[6] * operand2[5];
  temp_res += operand1[7] * operand2[4];
  result[11] = temp_res;
  carry += (temp_res >> 64);

  // Column 12
  temp_res = operand1[5] * operand2[7];
  temp_res += operand1[6] * operand2[6];
  temp_res += operand1[7] * operand2[5];
  result[12] = temp_res;
  carry += (temp_res >> 64);

  // Column 13
  temp_res = operand1[6] * operand2[7];
  temp_res += operand1[7] * operand2[6];
  result[13] = temp_res;
  carry += (temp_res >> 64);

  // Column 14
  result[14] = (operand1[7] * operand2[7]) + carry; //fixed
}
