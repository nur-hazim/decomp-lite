void intersection(const Line *l1, const Line *l2, Point *p)
{
 double delta = l1->a * l1->d - l1->b * l1->c;
 p->x = (l1->d * l2->b - l1->b * l2->d) / delta;
 p->y = (l1->a * l2->d - l1->c * l2->b) / delta;
}
