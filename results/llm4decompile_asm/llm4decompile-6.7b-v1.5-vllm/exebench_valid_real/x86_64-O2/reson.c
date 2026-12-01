void
__attribute__((no))
f32x4_madd(float32x4_t a, float32x4_t b, float32x4_t c)
{
    float32x2_t t;

    t = f32x2_madd(a.lo, b.lo, c.lo);
    c.lo = t;
    t = f32x2_madd(a.hi, b.hi, c.hi);
    c.hi = t;
}
