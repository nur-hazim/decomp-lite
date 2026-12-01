static struct symbol *func0(const char *name, size_t len) {
    struct symbol *symbol = NULL;
    struct symbol *tmp = NULL;
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    size_t l = 0;
    size_t m = 0;
    size_t n = 0;
    size_t o = 0;
    size_t p = 0;
    size_t q = 0;
    size_t r = 0;
    size_t s = 0;
    size_t t = 0;
    size_t u = 0;
    size_t v = 0;
    size_t w = 0;
    size_t x = 0;
    size_t y = 0;
    size_t z = 0;

    if (name == NULL || *name == '\0') {
        return NULL;
    }

    n = strlen(name);
    tmp = symbol_new(n + 1);
    if (tmp == NULL) {
        return NULL;
    }
    symbol_set_name(tmp, name);

    for (i = 0; i < SYMBOL_TABLE_SIZE; i++) {
        if (symbol_table[i] == NULL) {
            symbol_table[i] = tmp;
            return symbol;
        }
    }

    symbol_free(tmp);
    return symbol;
}
