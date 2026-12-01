ulong multiply_polynomials(int *result, int *poly1, int *poly2, int modulus)
{
  ulong carry;
  int temp;
  int product;

  if (modulus < 1) {
    product = poly1[0] * poly2[0];
    result[0] = product + poly1[1] * poly2[1] + poly1[2] * poly2[2];
    
    product = poly1[3] * poly2[0];
    result[1] = product + poly1[4] * poly2[1] + poly1[5] * poly2[2];
    
    product = poly1[6] * poly2[0];
    temp = product + poly1[7] * poly2[1];
    result[2] = temp + poly1[8] * poly2[2];
    carry = (ulong)result[2];
  }
  else {
    product = poly1[0] * poly2[0];
    temp = product + poly1[1] * poly2[1];
    product = (temp + poly1[2] * poly2[2]) % modulus;
    result[0] = (product < 0) ? (product + modulus) : product;

    product = poly1[3] * poly2[0];
    temp = product + poly1[4] * poly2[1];
    product = (temp + poly1[5] * poly2[2]) % modulus;
    result[1] = (product < 0) ? (product + modulus) : product;

    product = poly1[6] * poly2[0];
    temp = product + poly1[7] * poly2[1];
    product = temp + poly1[8] * poly2[2];
    
    carry = (ulong)product / (ulong)modulus & 0xffffffff;
    product = product % modulus;
    result[2] = (product < 0) ? (product + modulus) : product;
  }
  return carry;
} //fixed
