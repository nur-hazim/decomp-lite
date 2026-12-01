int sub_10f9(struct point p1, struct point p2, struct point p3)
{
 if (p1.x == 2 && p2.x == 2 && p3.x == 2) {
  if (p1.y + p2.y == p3.y || p1.y + p3.y == p2.y || p2.y + p3.y == p1.y)
   return 1;
 }
 return 0;
}
