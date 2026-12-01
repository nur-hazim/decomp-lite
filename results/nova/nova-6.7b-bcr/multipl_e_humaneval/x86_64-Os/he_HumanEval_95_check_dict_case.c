static bool func0(struct arglist *def)
{
    size_t i, j;
    bool ok = true;

    for (i = 0; i < def->count; i++)
    {
        struct arglist_entry *entry = def->array + i;
        for (j = 0; j < entry->count; j++)
        {
            char c = entry->args[j];
            if (!(('A' <= c && c <= 'Z') || ('a' <= c && c <= 'z')))
                ok = false;
        }
    }
    return ok;
}
