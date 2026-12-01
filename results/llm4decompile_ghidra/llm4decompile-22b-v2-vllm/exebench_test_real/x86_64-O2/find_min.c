void FUN_00101100(int *array, int high, int *low)
{
    int i;
    for(i=*low; i<=high; i++)
    {
        if(array[i] != 0)
        {
            *low = i;
            break;
        }
    }
}
