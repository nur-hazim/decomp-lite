static struct index_entry* func0(struct index_entry* index, size_t indexSize, hash_t hash)
{
    size_t nbElems;
    size_t u, v;
    struct index_entry* out;

    nbElems = 0;
    for (u=0; u<indexSize; u++) {
        for (v=0; v<index[u].nbEntries; v++) {
            if (index[u].entries[v].hash == hash) {
                nbElems++;
            }
        }
    }

    if (nbElems == 0) {
        return NULL;
    }

    out = (struct index_entry*)malloc(nbElems * sizeof(struct index_entry));

    {   size_t idx = 0;
        for (u=0; u<indexSize; u++) {
            for (v=0; v<index[u].nbEntries; v++) {
                if (index[u].entries[v].hash == hash) {
                    out[idx].nbEntries = 1;
                    out[idx].entries = &index[u].entries[v];
                    idx++;
                }
            }
        }
    }

    return out;
}
