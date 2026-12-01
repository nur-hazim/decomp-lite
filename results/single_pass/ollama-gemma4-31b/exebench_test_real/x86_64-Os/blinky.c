typedef struct {
    int x;
    int y;
} Vec2;

void copy_vec2(const Vec2 *src, Vec2 *dest) {
    dest->x = src->x;
    dest->y = src->y;
}
