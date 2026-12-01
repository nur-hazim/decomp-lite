struct DataContainer {
    uint32_t status;
    uint32_t flags;
    long field2;
    char *name;
    size_t name_len;
    long field5;
    long field6;
};

struct DataContainer *FUN_00101159(struct DataContainer *container, char **name_list, ulong list_count)
{
    if (list_count == 0) {
        // Initialize container with default/zero values
        container->status = 0; //fixed
        container->flags = 0; //fixed
        container->field2 = 0; //fixed
        container->name = NULL; //fixed
        container->name_len = 0; //fixed
        container->field5 = 0; //fixed
        container->field6 = 0; //fixed
    }
    else {
        char *longest_name = (char *)name_list[0]; //fixed
        size_t max_len = strlen(longest_name);
        
        for (ulong i = 1; i < list_count; i++) {
            size_t current_len = strlen(name_list[i]); //fixed
            if (current_len > max_len) {
                longest_name = name_list[i]; //fixed
                max_len = current_len;
            }
        }
        
        char *dest = malloc(max_len + 1);
        if (dest != NULL) {
            memcpy(dest, longest_name, max_len + 1);
        }
        
        container->status = 4; //fixed
        container->flags = 0; //fixed
        container->field2 = 0; //fixed
        container->name = dest; //fixed
        container->name_len = max_len; //fixed
        container->field5 = 0; //fixed
        container->field6 = 0; //fixed
    }
    return container;
}
