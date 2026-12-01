wavelet_array FUN_00101160(wavelet_array array)
{
    wavelet_array result;
    result.length = 0;
    result.values = NULL;

    if (array.length == 0)
    {
        return result;
    }

    wavelet_value *temp = (wavelet_value *)malloc(array.length * sizeof(wavelet_value));

    if (temp == NULL)
    {
        return result;
    }

    __memcpy_chk(temp, array.values, array.length * sizeof(wavelet_value), array.length * sizeof(wavelet_value));

    for (size_t i = 0; i < array.length - 1; i++)
    {
        size_t min = i;

        for (size_t j = i + 1; j < array.length; j++)
        {
            if (temp[j] < temp[min])
            {
                min = j;
            }
        }

        wavelet_value value = temp[i];
        temp[i] = temp[min];
        temp[min] = value;
    }

    result.length = array.length;
    result.values = (wavelet_value *)malloc(result.length * sizeof(wavelet_value));

    if (result.values == NULL)
    {
        free(temp);
        return result;
    }

    size_t left = 0;
    size_t right = array.length - 1;

    for (size_t i = 0; i < array.length; i++)
    {
        if (i % 2 == 0)
        {
            result.values[i] = temp[left];
            left++;
        }
        else
        {
            result.values[i] = temp[right];
            right--;
        }
    }

    free(temp);

    return result;
}
