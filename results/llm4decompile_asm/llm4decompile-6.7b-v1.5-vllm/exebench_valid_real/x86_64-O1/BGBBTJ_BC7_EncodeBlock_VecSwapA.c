void sub_10f9(struct _s1 *arg1, struct _s1 *arg2)
{
    struct _s1 tmp;

    tmp = *arg1;
    *arg1 = *arg2;
    *arg2 = tmp;
}
