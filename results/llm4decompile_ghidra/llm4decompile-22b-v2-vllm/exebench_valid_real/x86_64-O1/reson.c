void
FUN_001010f9(struct _struct_12 *r, float a)
{
 float f;
 f = r->field_0;
 r->field_0 = r->field_4;
 r->field_4 = (r->field_1 * r->field_4) + (f * a) - (r->field_2 * r->field_8);
}
