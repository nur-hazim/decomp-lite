unsigned long long _calc_polynomial(unsigned long long *coeffs,
                                    unsigned long ncoeffs,
                                    unsigned long long *exponents,
                                    unsigned long nexponents) {
  unsigned long long *stack, *exps;
  unsigned long long result;
  int top, sp;
  int exp, exp2;
  char sign;
  unsigned long i;
  if (nexponents == 0) return 0;
  stack = (unsigned long long *)malloc(nexponents * 8);
  exps = (unsigned long long *)malloc(nexponents * 8);
  if (stack == NULL || exps == NULL) {
    if (stack != NULL) free(stack);
    if (exps != NULL) free(exps);
    return 0;
  }
  top = -1;
  sp = 0;
  stack[0] = exponents[0];
  for (i = 0; i < ncoeffs; i++) {
    result = coeffs[i];
    unsigned long long next = exponents[i + 1];
    exp = _get_exponent(result);
    sign = _get_sign(result);
    while (top >= 0) {
      exp2 = _get_exponent(exps[top]);
      if (exp2 < exp || (exp2 == exp && sign != 0)) break;
      stack[sp] = _mul(stack[sp - 1], stack[sp], exps[top]);
      top--;
      sp--;
    }
    top++;
    exps[top] = result;
    sp++;
    stack[sp] = next;
  }
  while (top >= 0) {
    stack[sp] = _mul(stack[sp - 1], stack[sp], exps[top]);
    top--;
    sp--;
  }
  result = stack[sp];
  free(stack);
  free(exps);
  return result;
}
