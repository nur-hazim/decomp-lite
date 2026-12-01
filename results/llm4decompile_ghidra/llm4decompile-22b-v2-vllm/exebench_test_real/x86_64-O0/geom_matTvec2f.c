void
TransformPoint(const Transform *t, const Point *p, Point *p1)
{
 p1->x = t->m11 * p->x + t->m12 * p->y;
 p1->y = t->m21 * p->x + t->m22 * p->y;
}
