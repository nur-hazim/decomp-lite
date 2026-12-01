int FUN_00101160(int *array,int array_len,int value,int *count)
{
    int low = 0;
    int high = array_len - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        *count = *count + 1;
        if (array[mid] == value)
        {
            return mid;
        }
        else if (array[mid] > value)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return -1;
}
