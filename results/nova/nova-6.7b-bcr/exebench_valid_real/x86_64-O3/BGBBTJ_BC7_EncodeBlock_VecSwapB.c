void func0(struct node *a, struct node *b) {
    int temp = a->data;
    a->data = b->data;
    b->data = temp;
}
