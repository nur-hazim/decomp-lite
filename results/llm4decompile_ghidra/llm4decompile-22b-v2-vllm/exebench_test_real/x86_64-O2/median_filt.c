float* FUN_001011a0(float* ptr_input)
{
    float temp[8] = {0};
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    for(i = 0; i < 8; i++)
    {
        for(j = 0; j < i; j++)
        {
            if(ptr_input[i] > temp[j])
            {
                for(k = i; k > j; k--)
                {
                    temp[k] = temp[k-1];
                }
                temp[j] = ptr_input[i];
                break;
            }
        }
        if(j == i)
        {
            temp[i] = ptr_input[i];
        }
    }
    return temp;
}
