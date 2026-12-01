struct Object {
    int field0;
    int value;
};

void swap_values(struct Object *a, struct Object *b) {
    int temp = a->value;
    a->value = b->value;
    b->value = temp;
}
