void
mat4_set_identity(mat4_t *dst)
{
    dst->m00 = 1.0f;
    dst->m01 = 0.0f;
    dst->m02 = 0.0f;
    dst->m03 = 0.0f;

    dst->m10 = 0.0f;
    dst->m11 = 1.0f;
    dst->m12 = 0.0f;
    dst->m13 = 0.0f;

    dst->m20 = 0.0f;
    dst->m21 = 0.0f;
    dst->m22 = 1.0f;
    dst->m23 = 0.0f;

    dst->m30 = 0.0f;
    dst->m31 = 0.0f;
    dst->m32 = 0.0f;
    dst->m33 = 1.0f;
}
