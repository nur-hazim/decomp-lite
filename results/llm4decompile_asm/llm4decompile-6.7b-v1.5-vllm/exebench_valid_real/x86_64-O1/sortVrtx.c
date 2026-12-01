void sub_112e(struct processor* const p) {
    if (p->r.a > p->r.b) {
        *(p->program_counter + 1) = p->r.a;
        p->r.a = p->r.b;
    }
    if (p->r.c > p->r.a) {
        p->r.a = p->r.c;
    }
    if (p->r.b < p->r.a) {
        *(p->program_counter + 1) = p->r.b;
        p->r.b = p->r.a;
        p->r.a = p->r.c;
    }
}
