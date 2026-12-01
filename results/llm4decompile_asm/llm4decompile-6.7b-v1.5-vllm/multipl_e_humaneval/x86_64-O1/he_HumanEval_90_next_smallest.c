struct rect sub_10f9(struct rect *r)
{
    struct rect result;
    int32 i;
    int32 min_x = 0;
    int32 min_y = 0;
    int32 max_x = 0;
    int32 max_y = 0;
    int32 first = 1;
    int32 sign = 0;

    for (i = 0; i < r->width; i++)
    {
        if (first)
        {
            min_x = r->x[i];
            max_x = r->x[i];
            first = 0;
        }
        else
        {
            if (r->x[i] < min_x)
            {
                min_x = r->x[i];
                sign ^= 1;
            }
            else if (r->x[i] > max_x)
            {
                max_x = r->x[i];
                sign ^= 1;
            }
        }
    }

    first = 1;
    for (i = 0; i < r->width; i++)
    {
        if (first)
        {
            min_y = r->y[i];
            max_y = r->y[i];
            first = 0;
        }
        else
        {
            if (r->y[i] < min_y)
            {
                min_y = r->y[i];
                sign ^= 1;
            }
            else if (r->y[i] > max_y)
            {
                max_y = r->y[i];
                sign ^= 1;
            }
        }
    }

    if (sign)
    {
        result.width = max_x - min_x;
        result.height = max_y - min_y;
    }
    else
    {
        result.width = max_x - min_x;
        result.height = max_y - min_y;
    }

    result.x = min_x;
    result.y = min_y;
    result.z = 0;
    result.w = 0;
    result.u = 0;
    result.v = 0;

    return result;
}
