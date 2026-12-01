int is_triangle(struct triangle t)
{
    if (t.a.type != 2 || t.b.type != 2 || t.c.type != 2)
        return 0;

    if (t.a.length + t.b.length == t.c.length)
        return 1;

    if (t.a.length + t.c.length == t.b.length)
        return 1;

    if (t.b.length + t.c.length == t.a.length)
        return 1;

    return 0;
}
