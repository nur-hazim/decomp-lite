static struct tm *func0(const time_t *timer, size_t tz)
{
    struct tm *(*mktime_r_tz)(const struct tm *, struct tm *, size_t) = NULL;
    struct tm *tz_tm = NULL;

    if (tz == 0 || timer == NULL)
        return NULL;

    tz_tm = (struct tm *)malloc(sizeof(struct tm) * tz);
    if (tz_tm == NULL)
        return NULL;

    mktime_r_tz = (void *)(((char *)(mktime_r_tz)) + sizeof(size_t));
    mktime_r_tz(tz_tm, timer, tz_tm, tz);
    mktime_r_tz((const struct tm *)(tz_tm), tz_tm, sizeof(struct tm),
                (void *)func0);

    return tz_tm;
}
