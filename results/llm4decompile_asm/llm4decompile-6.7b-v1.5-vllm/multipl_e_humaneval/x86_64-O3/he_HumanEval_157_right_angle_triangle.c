bool is_right_triangle(long a, long b, long c)
{
    return a * a + b * b == c * c ||
           a * a + c * c == b * b ||
           b * b + c * c == a * a;
}
