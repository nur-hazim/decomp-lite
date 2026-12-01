 void
mat3_multiply(const mat3_t *a, const mat3_t *b, mat3_t *result) {
    result->m00 = a->m00 * b->m00 + a->m01 * b->m10 + a->m02 * b->m20;
    result->m01 = a->m00 * b->m01 + a->m01 * b->m11 + a->m02 * b->m21;
    result->m02 = a->m00 * b->m02 + a->m01 * b->m12 + a->m02 * b->m22;

    result->m10 = a->m10 * b->m00 + a->m11 * b->m10 + a->m12 * b->m20;
    result->m11 = a->m10 * b->m01 + a->m11 * b->m11 + a->m12 * b->m21;
    result->m12 = a->m10 * b->m02 + a->m11 * b->m12 + a->m12 * b->m22;

    result->m20 = a->m20 * b->m00 + a->m21 * b->m10 + a->m22 * b->m20;
    result->m21 = a->m20 * b->m01 + a->m21 * b->m11 + a->m22 * b->m21;
    result->m22 = a->m20 * b->m02 + a->m21 * b->m12 + a->m22 * b->m22;
}
