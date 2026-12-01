void _mul(int *stack, int *top) {
  int temp;
  temp = stack[*top];
  *top = *top - 1;
  stack[*top] = temp * stack[*top];
  return;
}
