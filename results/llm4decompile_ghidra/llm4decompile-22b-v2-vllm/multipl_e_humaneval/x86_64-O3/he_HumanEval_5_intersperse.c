struct pointer_to_1d_int_list_t create_1d_int_list(int *data, size_t length, int *error){
    struct pointer_to_1d_int_list_t list;
    list.length = 0;
    list.data = NULL;
    if(length > 0){
        list.data = (struct _1d_int_list_t*)malloc((2*length - 1)*sizeof(struct _1d_int_list_t));
        if(list.data != NULL){
            size_t i = 0;
            list.length = length;
            for(i = 0; i < length; i++){
                list.data[i].value = data[i];
                list.data[i].error = error;
            }
        }
    }
    return list;
}
