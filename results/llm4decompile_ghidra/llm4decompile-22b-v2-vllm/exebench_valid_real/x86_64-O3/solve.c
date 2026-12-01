void cross(vector a, vector b, vector *c)
{
  c->x = a.y*b.z - a.z*b.y;
  c->y = a.z*b.x - a.x*b.z;
  c->z = a.x*b.y - a.y*b.x;

  c->x /= (a.x*b.y - a.y*b.x);
  c->y /= (a.x*b.y - a.y*b.x);
  c->z /= (a.x*b.y - a.y*b.x);
}
