uchar sub_112e (struct tda_stack *stack, int *sp) {
    uchar a = stack[*sp].u;
    (*sp)--;
    stack[*sp].u *= a;
    return a;
}
