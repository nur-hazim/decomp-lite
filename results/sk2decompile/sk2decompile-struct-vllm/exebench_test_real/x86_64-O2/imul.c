void _dup(int *stack, int *sp) {
  int tmp = stack[*sp];
  *sp -= 1;
  stack[*sp] *= tmp;
  return;
}
