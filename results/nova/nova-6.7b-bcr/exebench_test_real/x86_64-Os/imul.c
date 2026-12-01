void func0(int *stack, int *i) {
    int tmp = stack[*i];
    *i -= 1;
    stack[*i] *= tmp;
}
