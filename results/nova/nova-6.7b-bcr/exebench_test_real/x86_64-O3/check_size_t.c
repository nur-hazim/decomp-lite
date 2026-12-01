static void func0(long year, long yearday, char *p)
{
    int i;

    for (i = 0; yearday >= is_leap(year); i++)
        yearday -= 366;
    *p = i;
}
