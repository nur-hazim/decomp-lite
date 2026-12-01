struct String *func0(size_t size) {
    struct String *s;
    if (size < 3)
        return NULL;
    while (1) {
        char *str = (char *)malloc(size);
        if (str == NULL)
            return NULL;
        func0_init(str, 1, size);
        str[0] = '\0';
        size_t i = 2;
        while (i * i < size) {
            if (str[i] == 0)
                i++;
            else {
                size_t j = i * i;
                while (j < size) {
                    str[j] = 0;
                    j += i;
                }
            }
        }
        size_t count = 0;
        for (size_t i = 2; i!= size; ++i)
            if (str[i])
                ++count;
        s = (struct String *)malloc(sizeof(struct String) * count);
        if (s == NULL) {
            if (count)
                free(str);
            return NULL;
        }
        size_t j = 0;
        for (size_t i = 2; i!= size; ++i)
            if (str[i])
                s[j++] = i;
        free(str);
        return s;
    }
}
