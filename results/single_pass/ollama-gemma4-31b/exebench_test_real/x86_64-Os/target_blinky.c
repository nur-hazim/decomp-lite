typedef struct {
    int x;
    int y;
} Point;

void copy_point(const Point *src, Point *dest) {
    dest->x = src->x;
    dest->y = src->y;
}
