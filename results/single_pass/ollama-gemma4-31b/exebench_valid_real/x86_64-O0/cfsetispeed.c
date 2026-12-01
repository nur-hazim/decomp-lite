struct entity {
    char padding[52];
    int value;
};

int set_entity_value(struct entity *entity, int value) {
    entity->value = value;
    return 0;
}
