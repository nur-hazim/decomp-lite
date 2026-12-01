int
FUN_00101160(int * u, int * v)
{
    int tmp;
    tmp = *u;
    *u = -*v;
    *v = tmp;
    return 0;
}
