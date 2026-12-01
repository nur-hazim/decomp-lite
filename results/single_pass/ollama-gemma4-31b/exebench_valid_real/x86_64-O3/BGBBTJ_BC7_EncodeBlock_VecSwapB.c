struct Object {
    void *ptr;
    int value;
};

void swap_object_values(struct Object *a, struct Object *b) {
    int temp_a = a->value;
    int temp_b = b->value;
    a->value = temp_b;
    b->value = temp_a;
}
