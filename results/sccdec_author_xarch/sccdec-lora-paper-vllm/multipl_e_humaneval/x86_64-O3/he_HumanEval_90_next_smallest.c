
struct Assistant
{
    int is_sorted;
    long long int max;
};

struct Assistant
is_sorted(long long int *arr, size_t size)
{
    struct Assistant assistant;
    assistant.is_sorted = 1;
    assistant.max = 0;
    if (size > 1)
    {
        long long int prev = arr[0];
        for (size_t i = 1; i < size; i++)
        {
            if (arr[i] < prev)
            {
                assistant.is_sorted = 0;
            }
            else if (arr[i] > prev)
            {
                prev = arr[i];
                assistant.is_sorted = 1;
            }
            if (assistant.is_sorted && arr[i] > assistant.max)
            {
                assistant.max = arr[i];
            }
        }
    }
    return assistant;
}
