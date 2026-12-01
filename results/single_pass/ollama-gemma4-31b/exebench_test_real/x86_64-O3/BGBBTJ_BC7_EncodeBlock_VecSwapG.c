struct Object {
    int field0;
    int field1;
};

void swap_values(struct Object *a, struct Object *b) {
    int temp = a->field1;
    a->field1 = b->field1;
    b->field1 = temp;
}
