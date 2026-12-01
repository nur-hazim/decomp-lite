vector3_t *FUN_001010f9(vector3_t *a, vector3_t *b)
{
    b->x = a->x;
    b->y = -a->y;
    b->z = -a->z;
    b->w = -a->w;
    return b;
}
