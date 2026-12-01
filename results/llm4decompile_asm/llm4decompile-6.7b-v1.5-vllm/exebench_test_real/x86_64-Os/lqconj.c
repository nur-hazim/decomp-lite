vector sub_10f9(vector *a, vector *b) {
 vector c;
 c.x = a->x - b->x;
 c.y = -a->y - b->y;
 c.z = -a->z - b->z;
 c.w = -a->w - b->w;
 return c;
}
