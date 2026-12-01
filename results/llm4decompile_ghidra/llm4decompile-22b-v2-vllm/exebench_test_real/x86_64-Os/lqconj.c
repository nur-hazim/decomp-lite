vector FUN_001010f9(vector a, vector *b)
{
    b->x = a.x;
    b->y = a.y ^ 0x80000000;
    b->z = a.z ^ 0x80000000;
    b->w = a.w ^ 0x80000000;
    return *b;
}
