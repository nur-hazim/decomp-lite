ulong multiply_polynomials(int *result, int *poly1, int *poly2, int modulus)
{
  int term;
  int current_sum;

  current_sum = poly1[0] * poly2[0];
  result[0] = current_sum;

  if (modulus > 0) {
    current_sum = poly1[1] * poly2[1] + current_sum;
    result[0] = current_sum;
    term = (poly1[2] * poly2[2] + current_sum) % modulus;
    int final_val = term;
    if (term <= -1) {
      final_val = term + modulus;
    }
    result[0] = final_val;

    current_sum = poly1[3] * poly2[0];
    result[1] = current_sum;
    current_sum = poly1[4] * poly2[1] + current_sum;
    result[1] = current_sum;
    term = (poly1[5] * poly2[2] + current_sum) % modulus;
    final_val = term;
    if (term <= -1) {
      final_val = term + modulus;
    }
    result[1] = final_val;

    current_sum = poly1[6] * poly2[0];
    result[2] = current_sum;
    current_sum = poly1[7] * poly2[1] + current_sum;
    result[2] = current_sum;
    int total_sum = poly1[8] * poly2[2] + current_sum;
    term = total_sum % modulus;
    final_val = term;
    if (term <= -1) {
      final_val = term + modulus;
    }
    result[2] = final_val;
    return (ulong)((long)total_sum / (long)modulus) & 0xffffffff;
  }

  current_sum = current_sum + poly1[1] * poly2[1];
  result[0] = current_sum;
  result[0] = current_sum + poly1[2] * poly2[2];

  current_sum = poly1[3] * poly2[0];
  result[1] = current_sum;
  current_sum = poly1[4] * poly2[1] + current_sum;
  result[1] = current_sum;
  result[1] = current_sum + poly1[5] * poly2[2];

  current_sum = poly1[6] * poly2[0];
  result[2] = current_sum;
  int final_sum = poly1[7] * poly2[1] + current_sum;
  result[2] = final_sum;
  result[2] = poly1[8] * poly2[2] + final_sum;

  return (ulong)final_sum;
} //fixed
