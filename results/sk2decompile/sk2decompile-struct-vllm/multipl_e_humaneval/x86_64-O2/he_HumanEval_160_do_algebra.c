unsigned char **FUN_001012a0(unsigned char **a, unsigned long a_len,
                             unsigned char **b, unsigned long b_len) {
  unsigned char **c;
  unsigned char **stack;
  unsigned char *a_i;
  unsigned char *b_i;
  int i;
  int stack_i;
  int c_len;
  int stack_len;
  int a_i_len;
  int a_i_char;
  if (b_len == 0) return NULL;
  c = (unsigned char **)malloc(b_len * sizeof(unsigned char *));
  stack = (unsigned char **)malloc(b_len * sizeof(unsigned char *));
  if (c == NULL || stack == NULL) {
    if (c != NULL) free(c);
    if (stack != NULL) free(stack);
    return NULL;
  }
  c[0] = b[0];
  c_len = 0;
  stack_len = -1;
  for (i = 0; i < a_len; i++) {
    a_i = a[i];
    b_i = b[i + 1];
    a_i_len = FUN_00101140(a_i);
    a_i_char = a_i[0] - '*';
    if (a_i_char == 0) a_i_char = a_i[1] - '*';
    if (a_i_char == 0) a_i_char = a_i[2];
    while (stack_len >= 0) {
      stack_i = FUN_00101140(stack[stack_len]);
      if (stack_i < a_i_len || (stack_i == a_i_len && a_i_char == 0)) {
        stack_len++;
        c_len++;
        stack[stack_len] = a_i;
        c[c_len] = b_i;
        break;
      }
      stack_len--;
      c_len--;
      c[c_len] = FUN_001011d0(c[c_len], c[c_len + 1], stack[stack_len]);
    }
    if (stack_len < 0) {
      stack_len++;
      c_len++;
      stack[stack_len] = a_i;
      c[c_len] = b_i;
    }
  }
  while (stack_len >= 0) {
    c_len--;
    stack_len--;
    c[c_len] = FUN_001011d0(c[c_len], c[c_len + 1], stack[stack_len]);
  }
  free(c);
  free(stack);
  return c[0];
}
