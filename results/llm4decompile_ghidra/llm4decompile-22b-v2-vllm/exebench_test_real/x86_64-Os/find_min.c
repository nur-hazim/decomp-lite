void FUN_001010f9(int *array, int size, int *index)
{
    for(int i = *index; i <= size; i++)
    {
        if(array[i] != 0)
        {
            *index = i;
            break;
        }
    }
}
