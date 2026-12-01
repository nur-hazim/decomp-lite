vector3_f
FUN_00101100(vector3_f *a, vector3_f *b)
{
 vector3_f r;
 r.x = a->x;
 r.y = -a->y;
 r.z = -a->z;
 return r;
}
