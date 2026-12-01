int is_pythagorean_triple(size_t a, size_t b, size_t c)
{
    return (a*a + b*b == c*c) || (b*b + c*c == a*a) || (c*c + a*a == b*b);
}
