int
FUN_0010112c(int * u, int * v)
{
    int tmp;
    tmp = *u;
    *u = -*v;
    *v = tmp;
    return 0;
}
