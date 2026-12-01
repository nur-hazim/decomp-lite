struct_1130 sub_1140(struct_1130 * a0)
{
    struct_1130 result;
    result.size = 0;
    result.data = NULL;
    if (a0->size == 0)
        return result;
    result.size = a0->size;
    result.data = malloc(a0->size * sizeof(struct_1130));
    struct_1130 *a1 = malloc((a0->size + 1) / 2 * sizeof(struct_1130));
    if (result.data == NULL || a1 == NULL)
        goto err;
    for (size_t i = 0, j = 0; i < a0->size; i++)
        if (i % 2 == 0)
            a1[j++] = a0->data[i];
    for (size_t i = 0, j = 0; i < (a0->size + 1) / 2 - 1; i++) {
        struct_1130 a2 = sub_1140(&a1[i]);
        for (size_t k = 0; k < a2.size; k++)
            result.data[j++] = a2.data[k];
    }
    for (size_t i = 0, j = 0; i < a0->size; i++)
        if (i % 2 == 1)
            result.data[j++] = a0->data[i];
    free(a1);
    return result;
err:
    if (result.data != NULL)
        free(result.data);
    if (a1 != NULL)
        free(a1);
    return result;
}
