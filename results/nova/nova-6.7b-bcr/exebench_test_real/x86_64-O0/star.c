static __inline__ __attribute__((always_inline)) struct Q func0(double x, struct Q q) {
    q.x = x;
    q.y = -__builtin_copysign(123.0, q.x);
    return q;
}
