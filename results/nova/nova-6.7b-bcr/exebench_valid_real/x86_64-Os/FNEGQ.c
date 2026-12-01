static int func0(BIGNUM *r, const BIGNUM *a)
{
    r->neg = a->neg ^ 1;
    r->top = a->top;
    r->d = a->d;
    return 1;
}
