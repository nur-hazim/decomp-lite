struct Ranking rank(long *v, size_t size){
    struct Ranking r;
    r.size = 0;
    r.rank = NULL;
    for(size_t i = 0; i < size; i++)
        if(v[i] > 0 && v[i] < 10)
            r.size++;
    if(r.size == 0)
        return r;
    long *t = malloc(r.size * sizeof(long));
    size_t j = 0;
    for(size_t i = 0; i < size; i++)
        if(v[i] > 0 && v[i] < 10)
            t[j++] = v[i];
    for(size_t i = 0; i < r.size - 1; i++){
        size_t min = i;
        for(size_t j = i + 1; j < r.size; j++)
            if(t[j] < t[min])
                min = j;
        long aux = t[i];
        t[i] = t[min];
        t[min] = aux;
    }
    for(size_t i = 0; i < r.size / 2; i++){
        size_t k = r.size - i - 1;
        long aux = t[i];
        t[i] = t[k];
        t[k] = aux;
    }
    long p[] = {0, 100, 80, 70, 60, 50, 40, 30, 20, 10};
    r.rank = malloc(r.size * sizeof(long));
    for(size_t i = 0; i < r.size; i++)
        r.rank[i] = p[t[i]];
    free(t);
    return r;
}
