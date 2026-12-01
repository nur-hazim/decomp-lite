struct_1115 sub_1119(struct_1115 *l, size_t n, size_t m)
{
    size_t i, j, k;
    struct_1115 result;

    result.count = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < l[i].count; j++) {
            if (l[i].elements[j] == m) {
                result.count++;
            }
        }
    }
    if (result.count > 0) {
        result.elements = malloc(result.count * sizeof(struct_1113));
        k = 0;
        for (i = 0; i < n; i++) {
            for (j = 0; j < l[i].count; j++) {
                if (l[i].elements[j] == m) {
                    result.elements[k].x = i;
                    result.elements[k].y = j;
                    k++;
                }
            }
        }
    }
    return result;
}
