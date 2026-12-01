int FUN_0010112e(float *array, int n, float value)
{
    int high, low, mid;
    int ascending;

    low = 0;
    high = n + 1;
    ascending = (array[1] > array[0]);

    while (high - low > 1) {
        mid = (high + low) >> 1;
        if ((ascending && value < array[mid - 1]) ||
            (!ascending && value > array[mid - 1]))
            low = mid;
        else
            high = mid;
    }

    if (value == array[0])
        low = 1;
    else if (value == array[n - 1])
        low = n - 1;

    return low - 1;
}
