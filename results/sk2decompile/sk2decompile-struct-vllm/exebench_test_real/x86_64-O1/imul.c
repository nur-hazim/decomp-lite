void _pop(int *stack, int *top) {
  int temp;
  temp = stack[*top];
  *top = *top - 1;
  stack[*top] = stack[*top] * temp;
}
