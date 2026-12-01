void line_intersect(line *l1, line *l2, point *p)
{
 double det = l1->a * l1->d - l1->b * l1->c;

 p->x = (l1->d * l2->x - l1->b * l2->y) / det;
 p->y = (l1->a * l2->y - l1->c * l2->x) / det;
}
