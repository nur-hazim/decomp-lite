void func0(int *stack, int *top, int n) {
    int a = stack[*top];
    *top -= 1;
    int b = stack[*top];
    stack[*top] = a * b;
}
