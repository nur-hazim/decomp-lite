Vec3 *Vec3_add(Vec3 *result, const Vec3 *a, const Vec3 *b)
{
 result->x = a->x + b->x;
 result->y = a->y + b->y;
 result->z = a->z + b->z;
 return result;
}
