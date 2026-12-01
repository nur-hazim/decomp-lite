extern long global_value;

struct state {
    long value;
    long a;
    long b;
    long c;
};

void init_state(struct state *s) {
    s->value = global_value;
    s->a = 0;
    s->b = 0;
    s->c = 0;
}
