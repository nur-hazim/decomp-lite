long
__attribute__((used))
__attribute__((no))
__attribute__((const))
__attribute__((pure))
__attribute__((artificial))
__attribute__((overloadable))
clampl(long x, long a, long b)
{
    if (x > b)
        return b;
    if (x < a)
        return a;
    return x;
}
