VEC *func0(VEC *v, VEC *u) {
    v->x += u->x;
    v->y += u->y;
    v->z += u->z;
    return v;
}
