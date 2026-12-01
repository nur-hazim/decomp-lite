void sub_112c(struct _tuple *v)
{
    int i, j, k;
    int tmp;

    for (i = 0; i < 2; i++)
    {
        for (j = i + 1; j < 3; j++)
        {
            if (v[i].key > v[j].key)
            {
                tmp = v[i].key;
                v[i].key = v[j].key;
                v[j].key = tmp;
            }
        }
    }
}
