vector3d *FUN_001010f9(vector3d *a, vector3d *b)
{
    b->x = a->y;
    b->y = -a->x;
    b->z = a->z;
    return b;
}
