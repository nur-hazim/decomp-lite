void
mat4_scale(mat4 *self, float factor)
{
 self->m00 *= factor;
 self->m01 *= factor;
 self->m02 *= factor;
 self->m03 *= factor;
 self->m04 *= factor;
 self->m05 *= factor;
 self->m06 *= factor;
 self->m07 *= factor;
 self->m08 *= factor;
 self->m09 *= factor;
 self->m10 *= factor;
 self->m11 *= factor;
 self->m12 *= factor;
 self->m13 *= factor;
 self->m14 *= factor;
 self->m15 *= factor;
}
