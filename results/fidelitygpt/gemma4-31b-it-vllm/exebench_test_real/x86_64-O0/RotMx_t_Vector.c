void multiply_polynomials(int *result, int *poly1, int *poly2, int modulus)
{
  if (modulus < 1) {
    result[0] = poly1[0] * poly2[0];
    result[0] = poly1[1] * poly2[1] + result[0];
    result[0] = result[0] + poly1[2] * poly2[2];
    
    result[1] = poly1[3] * poly2[0];
    result[1] = poly1[4] * poly2[1] + result[1];
    result[1] = result[1] + poly1[5] * poly2[2];
    
    result[2] = poly1[6] * poly2[0];
    result[2] = poly1[7] * poly2[1] + result[2];
    result[2] = result[2] + poly1[8] * poly2[2];
  }
  else {
    result[0] = poly1[0] * poly2[0];
    result[0] = poly1[1] * poly2[1] + result[0];
    result[0] = poly1[2] * poly2[2] + result[0];
    result[0] = result[0] % modulus;
    if (result[0] < 0) {
      result[0] = result[0] + modulus;
    }
    
    result[1] = poly1[3] * poly2[0];
    result[1] = poly1[4] * poly2[1] + result[1];
    result[1] = poly1[5] * poly2[2] + result[1];
    result[1] = result[1] % modulus;
    if (result[1] < 0) {
      result[1] = result[1] + modulus;
    }
    
    result[2] = poly1[6] * poly2[0];
    result[2] = poly1[7] * poly2[1] + result[2];
    result[2] = result[2] + poly1[8] * poly2[2];
    result[2] = result[2] % modulus;
    if (result[2] < 0) {
      result[2] = result[2] + modulus;
    }
  }
} //fixed
