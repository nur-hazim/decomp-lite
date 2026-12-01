unsigned char _pop(unsigned char *stack, int *stack_pointer) {
  unsigned char ret = 0xff;
  if (*stack_pointer < 100 && *stack_pointer >= 0) {
    ret = stack[*stack_pointer];
    *stack_pointer = *stack_pointer - 1;
  }
  return ret;
}
