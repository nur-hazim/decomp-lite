void
pack_tetrahedra(int tetrahedra, int *tetrahedra_packed)
{
    int i, j;
    int mask = 1;

    for (i = 0; i < 31; i++) {
        tetrahedra_packed[i] = tetrahedra & mask;
        mask <<= 1;
    }
}
