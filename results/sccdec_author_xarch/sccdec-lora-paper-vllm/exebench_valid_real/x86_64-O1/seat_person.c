uchar sub_10f9()
{
    uchar i, j;
    for (i = 0; i < 16; i++)
    {
        for (j = 0; j < 6; j++)
        {
            if (sub_10f8(i, j) == 0)
            {
                sub_10f7(i, j);
                return 1;
            }
        }
    }
    return 0;
}
