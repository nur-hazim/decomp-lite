
struct Assistant
{
    int is_sorted;
    long long int max;
    long long int min;
    long long int sum;
    long long int median;
    long long int mode;
    long long int mean;
};

struct Assistant
get_assistant(long long int *arr, size_t size)
{
    struct Assistant assistant = {0};
    long long int max = 0, min = 0, sum = 0, median = 0, mode = 0, mean = 0;
    size_t i = 0;
    int is_sorted = 1;
    for (i = 0; i < size; i++)
    {
        if (i == 0)
        {
            max = arr[i];
            min = arr[i];
            sum = arr[i];
            continue;
        }
        if (arr[i] > max)
        {
            max = arr[i];
            is_sorted = 0;
        }
        else if (arr[i] < min)
        {
            min = arr[i];
            is_sorted = 0;
        }
        else if (arr[i] < min || arr[i] > max)
        {
            is_sorted = 0;
        }
        sum += arr[i];
    }
    if (is_sorted)
    {
        assistant.is_sorted = 1;
    }
    else
    {
        assistant.is_sorted = 0;
    }
    assistant.max = max;
    assistant.min = min;
    assistant.sum = sum;
    assistant.median = median;
    assistant.mode = mode;
    assistant.mean = mean;
    return assistant;
}
