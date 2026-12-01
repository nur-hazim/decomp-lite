struct_1135 sub_1139(struct_1135 * ptr_1140, size_t len_1141) {
    size_t i_1142;
    size_t j_1143;
    size_t k_1144;
    struct_1135 result;
    result.ptr_1145 = NULL;
    result.len_1146 = 0;
    if (len_1141 == 0) {
        return result;
    }
    result.ptr_1145 = malloc(len_1141 * sizeof(struct_1135));
    if (result.ptr_1145 == NULL) {
        return result;
    }
    result.len_1146 = len_1141;
    struct_1135 * ptr_1147 = result.ptr_1145;
    struct_1135 * ptr_1148 = malloc((len_1141 + 1) * sizeof(struct_1135));
    if (ptr_1148 == NULL) {
        free(result.ptr_1145);
        result.ptr_1145 = NULL;
        result.len_1146 = 0;
        return result;
    }
    struct_1135 * ptr_1149 = ptr_1148;
    for (i_1142 = 0; i_1142 < len_1141; i_1142++) {
        if (i_1142 % 3 == 0) {
            ptr_1149[0] = ptr_1140[i_1142];
            ptr_1149++;
        }
        ptr_1147[i_1142] = ptr_1140[i_1142];
    }
    for (i_1142 = 1; i_1142 < len_1141 + 1; i_1142++) {
        for (j_1143 = i_1142; j_1143 > 0; j_1143--) {
            if (ptr_1148[j_1143 - 1].len_1146 > ptr_1148[j_1143].len_1146) {
                struct_1135 tmp_1150 = ptr_1148[j_1143 - 1];
                ptr_1148[j_1143 - 1] = ptr_1148[j_1143];
                ptr_1148[j_1143] = tmp_1150;
            } else {
                break;
            }
        }
    }
    ptr_1149 = ptr_1148;
    for (i_1142 = 0; i_1142 < len_1141; i_1142++) {
        if (i_1142 % 3 == 0) {
            ptr_1147[i_1142] = ptr_1149[0];
            ptr_1149++;
        }
    }
    free(ptr_1148);
    return result;
}
