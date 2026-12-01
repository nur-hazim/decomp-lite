void _push(unsigned char c, unsigned char *stack, int *top) {
  if (*top < 100) {
    *top = *top + 1;
    stack[*top] = c;
  }
}
