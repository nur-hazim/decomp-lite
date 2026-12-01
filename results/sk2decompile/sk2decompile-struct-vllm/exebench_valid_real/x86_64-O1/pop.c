int _pop(unsigned char *stack, int *stack_pointer) {
  int ret;
  if (*stack_pointer < 0 || *stack_pointer >= 100) {
    return -1;
  }
  ret = stack[*stack_pointer];
  *stack_pointer -= 1;
  return ret;
}
