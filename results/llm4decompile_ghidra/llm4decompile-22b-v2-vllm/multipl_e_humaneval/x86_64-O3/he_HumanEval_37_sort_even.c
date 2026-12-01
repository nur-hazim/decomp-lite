SortResult MergeSort(SortResult arr)
{
    if (arr.length == 0)
    {
        return arr;
    }

    SortResult result;
    result.data = (int64_t*)malloc(arr.length * sizeof(int64_t));


    size_t half = (arr.length + 1) / 2;
    SortResult* halves = (SortResult*)malloc(half * sizeof(SortResult));
    if (!result.data || !halves)
    {
        if (result.data) free(result.data);
        if (halves) free(halves);
        result.length = 0;
        return result;
    }


    size_t curr_half = 0;
    for (size_t i = 0; i < arr.length; i++)
    {
        if (i % 2 == 0)
        {
            halves[curr_half].data = arr.data[i];
            halves[curr_half].length++;
        }
        else
        {
            curr_half++;
        }
    }


    for (size_t i = 1; i < half; i++)
    {
        int64_t curr = halves[i].data;
        int j = i - 1;
        while (j >= 0 && halves[j].data > curr)
        {
            halves[j + 1].data = halves[j].data;
            j--;
        }
        halves[j + 1].data = curr;
    }


    size_t left_index = 0;
    size_t right_index = 0;
    for (size_t i = 0; i < arr.length; i++)
    {
        if (i % 2 == 0)
        {
            result.data[i] = halves[left_index].data;
            left_index++;
        }
        else
        {
            result.data[i] = arr.data[right_index];
            right_index++;
        }
    }

    free(halves);
    return result;
}
