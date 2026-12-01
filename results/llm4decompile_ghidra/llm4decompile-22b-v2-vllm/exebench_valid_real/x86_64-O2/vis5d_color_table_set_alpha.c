int
FUN_00101160(
    struct _struct_18 *p,
    float f)
{
    p->f32 = f;
    p->f32_2 = f;
    if (f >= 0.0f) {
        p->f32_3 = f;
    } else {
        p->f32_3 = 1.0f;
        if (f == -0.0f) {
            p->f32_4 = -1.0f;
        } else {
            p->f32_4 = 2.0f;
        }
    }
    return 0;
}
