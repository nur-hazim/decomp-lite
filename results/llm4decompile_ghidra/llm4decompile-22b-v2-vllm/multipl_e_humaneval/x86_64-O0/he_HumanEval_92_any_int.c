int is_triangle(struct triangle tr)
{
    int a = tr.a.type;
    int b = tr.b.type;
    int c = tr.c.type;

    if (a != 2 || b != 2 || c != 2)
        return 0;

    if (tr.a.value + tr.b.value == tr.c.value)
        return 1;

    if (tr.a.value + tr.c.value == tr.b.value)
        return 1;

    if (tr.b.value + tr.c.value == tr.a.value)
        return 1;

    return 0;
}
