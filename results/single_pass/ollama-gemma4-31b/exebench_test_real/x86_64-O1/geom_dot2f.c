typedef struct {
    float x;
    float y;
} Vec2;

float vec2_dot(const Vec2 *a, const Vec2 *b) {
    return (a->x * b->x) + (a->y * b->y);
}
