long long FUN_001011a0(long long * ptr,size_t size)
{
    if(ptr == NULL || size == 0) return -1;
    long long *nums = (long long *)malloc(sizeof(long long) * size);
    if(nums == NULL) return -1;
    __memcpy_chk(nums,ptr,sizeof(long long) * size,sizeof(long long) * size);
    qsort(nums,size,sizeof(long long),FUN_00101180);
    size_t count = 0;
    long long max = -1;
    while(count < size)
    {
        long long temp = nums[count];
        size_t num = 0;
        while(count < size && nums[count] == temp)
        {
            num++;
            count++;
        }
        if(num >= temp && temp > 0)
        {
            if(temp > max) max = temp;
        }
        else
            break;
    }
    free(nums);
    return max;
}
