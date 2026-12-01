vector2d_t FUN_001010f9(vector2d_t *a, vector2d_t *b)
{
    b->x = a->x;
    b->y = -a->y;
    return *b;
}
