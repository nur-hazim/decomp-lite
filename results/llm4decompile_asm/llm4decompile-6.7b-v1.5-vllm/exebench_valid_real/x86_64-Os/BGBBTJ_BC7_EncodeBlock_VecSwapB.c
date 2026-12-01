void sub_10f9(struct _s1 * s1, struct _s1 * s2)
{
    struct _s1 s3;
    s3 = *s1;
    *s1 = *s2;
    *s2 = s3;
}
