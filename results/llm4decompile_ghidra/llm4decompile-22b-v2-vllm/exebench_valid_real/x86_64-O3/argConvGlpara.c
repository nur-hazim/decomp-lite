void convert_matrix_t_to_float4x4(const matrix_t *m, float4x4_t *out)
{
    out->m00 = (float)m->m00;
    out->m01 = (float)m->m01;
    out->m02 = (float)m->m02;
    out->m03 = (float)m->m03;

    out->m10 = (float)m->m10;
    out->m11 = (float)m->m11;
    out->m12 = (float)m->m12;
    out->m13 = (float)m->m13;

    out->m20 = (float)m->m20;
    out->m21 = (float)m->m21;
    out->m22 = (float)m->m22;
    out->m23 = (float)m->m23;

    out->m30 = (float)m->m30;
    out->m31 = (float)m->m31;
    out->m32 = (float)m->m32;
    out->m33 = (float)m->m33;
}
