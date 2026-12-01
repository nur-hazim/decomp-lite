void FUN_001010f9(int *ints, int size)
{
    int i;
    int first = 1;
    for (i = 0; i < size; i++)
    {
        if (first == 1)
        {
            if (ints[i] == 0)
            {
                ints[i] = 1;
                first = 0;
            }
            else if (ints[i] == 1)
            {
                ints[i] = 0;
                first = 0;
            }
        }
    }
}
