ulong multiply_polynomials(int *result, int *poly1, int *poly2, int modulus)
{
  int temp_val;
  int carry;

  result[0] = poly1[0] * poly2[0];
  if (0 < modulus) {
    result[0] = poly1[1] * poly2[1] + result[0];
    temp_val = (poly1[2] * poly2[2] + result[0]) % modulus;
    carry = temp_val + modulus;
    if (-1 < temp_val) {
      carry = temp_val;
    }
    result[0] = carry;

    result[1] = poly1[3] * poly2[0];
    result[1] = poly1[4] * poly2[1] + result[1];
    temp_val = (poly1[5] * poly2[2] + result[1]) % modulus;
    carry = temp_val + modulus;
    if (-1 < temp_val) {
      carry = temp_val;
    }
    result[1] = carry;

    result[2] = poly1[6] * poly2[0];
    result[2] = poly1[7] * poly2[1] + result[2];
    temp_val = poly1[8] * poly2[2] + result[2];
    carry = temp_val % modulus;
    int final_val = modulus + carry;
    if (-1 < carry) {
      final_val = carry;
    }
    result[2] = final_val;
    return (long)temp_val / (long)modulus & 0xffffffff;
  }

  result[0] = result[0] + poly1[1] * poly2[1];
  result[0] = result[0] + poly1[2] * poly2[2];
  result[1] = poly1[3] * poly2[0];
  result[1] = poly1[4] * poly2[1] + result[1];
  result[1] = result[1] + poly1[5] * poly2[2];
  result[2] = poly1[6] * poly2[0];
  result[2] = poly1[7] * poly2[1] + result[2];
  result[2] = poly1[8] * poly2[2] + result[2];
  return (ulong)result[2]; //fixed
