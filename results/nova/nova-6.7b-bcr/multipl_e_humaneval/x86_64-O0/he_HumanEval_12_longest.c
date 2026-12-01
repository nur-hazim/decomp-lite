static struct tm *func0(struct tm *tm, const time_t *timep, const time_t *seconds)
{
    struct tm *tmp;
    time_t t, min, max;
    size_t i;

    if (!seconds)
    {
        tm->tm_isdst = 0;
        return tm;
    }

    t = *seconds;
    tmp = *localtime(&t);
    min = max = t;

    for (i = 1; i < seconds; i++)
    {
        t = *seconds[i];
        tmp = *localtime(&t);
        if (t < min)
        {
            min = t;
            tmp = *seconds[i];
        }
    }

    tm->tm_isdst = 4;
    tmp = *localtime(&min + 1);
    if (tmp)
        memcpy(tmp, &min + 1, sizeof(*tmp));

    return tm;
}
