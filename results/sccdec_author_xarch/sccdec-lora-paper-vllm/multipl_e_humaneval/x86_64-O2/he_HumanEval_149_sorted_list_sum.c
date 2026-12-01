
struct Assistant
{
    char **names;
    size_t count;
};

struct Assistant
get_assistants(char **names, size_t count)
{
    struct Assistant assistant;
    assistant.count = 0;
    assistant.names = NULL;
    if (names == NULL || count == 0)
        return assistant;
    assistant.names = malloc(count * sizeof(char *));
    if (assistant.names == NULL)
        return assistant;
    size_t i, j;
    for (i = 0, j = 0; i < count; i++)
    {
        if (names[i] == NULL || strlen(names[i]) % 2 != 0)
            continue;
        assistant.names[j++] = names[i];
    }
    if (j == 0)
    {
        free(assistant.names);
        return assistant;
    }
    qsort(assistant.names, j, sizeof(char *), &compare_names);
    assistant.count = j;
    return assistant;
}
