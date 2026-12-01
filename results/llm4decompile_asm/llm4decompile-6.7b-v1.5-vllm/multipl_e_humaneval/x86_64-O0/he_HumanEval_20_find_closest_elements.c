struct point sub_10f9(struct point *points)
{
 size_t i, j, n = points->n;
 double min_dist = 0, min_x = 0, min_y = 0, dist;
 struct point p;

 for (i = 0; i < n; i++) {
  for (j = i + 1; j < n; j++) {
   double x1 = points[i].x, y1 = points[i].y;
   double x2 = points[j].x, y2 = points[j].y;

   dist = fabs(x1 - x2);
   if (min_dist < 0 || dist < min_dist) {
    min_dist = dist;
    if (x1 < x2) {
     min_x = x1;
     min_y = y1;
    } else {
     min_x = x2;
     min_y = y2;
    }
   }
  }
 }

 p.x = min_x;
 p.y = min_y;
 return p;
}
