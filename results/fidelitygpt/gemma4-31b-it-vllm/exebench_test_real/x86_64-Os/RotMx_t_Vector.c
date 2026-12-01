ulong multiply_polynomials(int *result, int *poly1, int *poly2, int modulus)
{
  int temp;
  uint intermediate;
  ulong carry;

  temp = poly1[0] * poly2[0];
  result[0] = temp;

  if (modulus < 1) {
    temp = poly1[1] * poly2[1] + temp;
    result[0] = temp;
    result[0] = temp + poly1[2] * poly2[2];
    
    temp = poly1[3] * poly2[0];
    result[1] = temp;
    temp = poly1[4] * poly2[1] + temp;
    result[1] = temp;
    result[1] = temp + poly1[5] * poly2[2];
    
    temp = poly1[6] * poly2[0];
    result[2] = temp;
    intermediate = poly1[7] * poly2[1] + temp;
    result[2] = intermediate;
    temp = poly1[8] * poly2[2] + intermediate;
    carry = (ulong)temp; //fixed
  }
  else {
    temp = temp + poly1[1] * poly2[1];
    result[0] = temp;
    temp = (poly1[2] * poly2[2] + temp) % modulus;
    if (temp < 0) {
      temp = temp + modulus;
    }
    result[0] = temp;

    temp = poly1[3] * poly2[0];
    result[1] = temp;
    temp = poly1[4] * poly2[1] + temp;
    result[1] = temp;
    temp = (poly1[5] * poly2[2] + temp) % modulus;
    if (temp < 0) {
      temp = temp + modulus;
    }
    result[1] = temp;

    temp = poly1[6] * poly2[0];
    result[2] = temp;
    temp = poly1[7] * poly2[1] + temp;
    result[2] = temp;
    temp = poly1[8] * poly2[2] + temp;
    
    carry = (ulong)temp / (ulong)modulus & 0xffffffff; //fixed
    temp = temp % modulus;
    if (temp < 0) {
      temp = temp + modulus;
    }
    result[2] = temp; //fixed
  }
  return carry; //fixed
}
