void func0(char c, char *stack, int *index) {
    if (*index < STACK_LIMIT) {
        stack[++(*index)] = c;
    }
}
