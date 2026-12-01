void _push(unsigned char c, unsigned char *stack, int *stack_pointer) {
  if (*stack_pointer + 1 > 99) {
    return;
  }
  *stack_pointer += 1;
  stack[*stack_pointer] = c;
}
