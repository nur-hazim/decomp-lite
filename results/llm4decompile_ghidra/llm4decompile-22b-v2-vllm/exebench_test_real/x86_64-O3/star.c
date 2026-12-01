struct VECTOR *FUN_00101100(struct VECTOR *r, struct VECTOR *v)
{
    v->x = r->x;
    v->y = r->y ^ 0x8000;
    return v;
}
