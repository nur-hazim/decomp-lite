bool sub_10f9(struct point p1, struct point p2, struct point p3)
{
 if (p1.x != 2 || p2.x != 2 || p3.x != 2)
  return false;

 struct point p12 = { p1.y, p2.y };
 struct point p23 = { p2.y, p3.y };
 struct point p31 = { p3.y, p1.y };

 return p12.x + p23.x == p31.x || p12.x + p31.x == p23.x || p23.x + p31.x == p12.x;
}
