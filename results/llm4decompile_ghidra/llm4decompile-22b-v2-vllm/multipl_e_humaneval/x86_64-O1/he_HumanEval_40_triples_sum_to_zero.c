bool FUN_00101159(long long *a,size_t size)
{
    bool result = false;
    if (size > 2)
    {
        long long *array = malloc(size * sizeof(long long));
        if (array != NULL)
        {
            __memcpy_chk (array, a, size * sizeof(long long), size * sizeof(long long));
            for (size_t i = 0; i < size - 1; i++)
            {
                size_t min = i;
                for (size_t j = i + 1; j < size; j++)
                {
                    if (array[j] < array[min])
                    {
                        min = j;
                    }
                }
                do { long long t = array[min]; array[min] = array[i]; array[i] = t; } while(0);;
            }
            for (size_t i = 0; i < size - 2; i++)
            {
                size_t left = i + 1;
                size_t right = size - 1;
                while (left < right)
                {
                    long long sum = array[i] + array[left] + array[right];
                    if (sum == 0)
                    {
                        result = true;
                        break;
                    }
                    else if (sum < 0)
                    {
                        left++;
                    }
                    else
                    {
                        right--;
                    }
                }
                if (result)
                {
                    break;
                }
            }
            free(array);
        }
    }
    return result;
}
