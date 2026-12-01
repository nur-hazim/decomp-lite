struct TokenList func0(struct TokenList *old, size_t newSize) {
    struct TokenList newList = {0};
    newList.size = newSize;
    newList.list = (struct Token *)malloc(newList.size * sizeof(struct Token));
    size_t i = 0;
    size_t j = 0;
    while (i < old->size) {
        if (old->list[i].type!= TOKEN_WHITESPACE) {
            newList.list[j] = old->list[i];
            j++;
        }
        i++;
    }
    return newList;
}
