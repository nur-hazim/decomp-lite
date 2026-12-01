bool is_triangle(struct point a, struct point b, struct point c)
{
    if (area(a, b, c) == 0)
        return false;

    if (a.x == b.x && a.x == c.x)
        return false;

    if (a.y == b.y && a.y == c.y)
        return false;

    if (a.x + b.x == c.x && a.y + b.y == c.y)
        return false;

    if (a.x + c.x == b.x && a.y + c.y == b.y)
        return false;

    if (b.x + c.x == a.x && b.y + c.y == a.y)
        return false;

    return true;
}
