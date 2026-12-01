long long int sum_of_divisors(long long int *arr, long long int n)
{
    long long int i, j, k, l, m, sum = 0, max = -1, max2 = -1;
    for(i = 0; i < n; i++)
    {
        if(arr[i] < 2)
            return 0;
        if(arr[i] == 2 || arr[i] == 3)
        {
            if(max == -1)
                max = arr[i];
            else if(max < arr[i])
                max = arr[i];
        }
        else if(arr[i] % 2 == 0 || arr[i] % 3 == 0)
            return 0;
        else
        {
            for(j = 5; j * j <= arr[i]; j += 6)
            {
                if(arr[i] % j == 0 || arr[i] % (j + 2) == 0)
                    return 0;
            }
        }
    }
    if(max > 0)
    {
        for(i = max; i > 0; i = i / 10)
            sum += i % 10;
        return sum;
    }
    else
        return 0;
}
