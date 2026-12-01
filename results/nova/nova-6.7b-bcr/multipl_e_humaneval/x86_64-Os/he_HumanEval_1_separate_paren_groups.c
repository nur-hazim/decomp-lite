struct Node *func0(char *exp) {
    int i = 0;
    int len = strlen(exp);
    struct Stack *stack = createStack(len);
    struct Node *root = NULL;
    while (i < len) {
        char c = exp[i];
        if (c =='') {
            i++;
            continue;
        }
        if (c == '(' || c == ')') {
            i++;
            continue;
        }
        if (isdigit(c)) {
            int num = c - '0';
            struct Node *t = newNode(num);
            root = t;
            i++;
            continue;
        }
        struct Node *t = newNode(c);
        if (stackEmpty(stack)) {
            push(stack, t);
            i++;
            continue;
        }
        struct Node *t1 = pop(stack);
        t->left = t1;
        t->right = t;
        i++;
    }
    return root;
}
