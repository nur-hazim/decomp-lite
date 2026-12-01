struct Object {
    long padding;
    int value;
};

void swap_object_values(struct Object *obj1, struct Object *obj2) {
    int temp = obj1->value;
    obj1->value = obj2->value;
    obj2->value = temp;
}
