struct Object {
    char padding[52];
    int value;
};

int set_object_value(struct Object *obj, int value) {
    obj->value = value;
    return 0;
}
