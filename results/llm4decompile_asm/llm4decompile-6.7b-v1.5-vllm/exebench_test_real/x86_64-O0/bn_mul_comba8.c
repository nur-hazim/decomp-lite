void sub_10f9(mpi *r, mpi *a, mpi *b)
{
    mpi t;
    int i;

    for(i=0;i<((256 + 31)/32);i++)
    {
        t.p[i] = a->p[i] - b->p[i];
    }
    for(i=0;i<((256 + 31)/32);i++)
    {
        r->p[i] = t.p[i];
    }
}
