static void *func0(const void *a, size_t n) {
    void *b = NULL;
    if (n) {
        b = malloc(n * sizeof(*(struct symbol *)a));
        if (b) {
            size_t i, j;
            struct symbol *pa = (struct symbol *)a, *pb = (struct symbol *)b;
            for (i = n; i--; )
                if (pa[i].name) {
                    pb[i].name = strdup(pa[i].name);
                    if (!pb[i].name) {
                        free(b);
                        return NULL;
                    }
                }
            for (i = 0; i < n; i++)
                if (i < 0 || pb[i].cost <= pb[i + 1].cost)
                    pb[i].next = &pb[i + 1];
                else {
                    for (j = i; j >= 0 && pb[j].cost > pb[i].cost; j--)
                        pb[j + 1].next = pb[j].next;
                    pb[j + 1].next = &pb[i + 1];
                }
        }
    }
    return b;
}
