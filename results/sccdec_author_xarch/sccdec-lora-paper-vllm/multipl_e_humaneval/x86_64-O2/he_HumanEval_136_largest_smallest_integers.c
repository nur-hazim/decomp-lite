
struct Assistant
{
    int min;
    int max;
    int min_index;
    int max_index;
    int min_count;
    int max_count;
    int zero_count;
    int positive_count;
    int negative_count;
    int even_count;
    int odd_count;
};

struct Assistant assistant(long *array, size_t size)
{
    struct Assistant assistant = {0};
    size_t i;
    for (i = 0; i < size; i++)
    {
        if (array[i] < 0)
        {
            if (assistant.negative_count == 0 || array[i] < assistant.min)
            {
                assistant.min = array[i];
                assistant.min_count = 1;
            }
            else if (array[i] == assistant.min)
            {
                assistant.min_count++;
            }
            assistant.negative_count++;
        }
        else if (array[i] > 0)
        {
            if (assistant.positive_count == 0 || array[i] > assistant.max)
            {
                assistant.max = array[i];
                assistant.max_count = 1;
            }
            else if (array[i] == assistant.max)
            {
                assistant.max_count++;
            }
            assistant.positive_count++;
        }
        else
        {
            assistant.zero_count++;
        }
    }
    assistant.even_count = assistant.negative_count + assistant.zero_count;
    assistant.odd_count = assistant.positive_count + assistant.zero_count;
    return assistant;
}
