Vector3 *add(Vector3 *a, Vector3 *b)
{
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;

    return a;
}
