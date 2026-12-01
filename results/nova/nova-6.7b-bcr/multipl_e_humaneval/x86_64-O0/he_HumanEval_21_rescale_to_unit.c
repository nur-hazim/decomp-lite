struct stats func0(struct dataset *d) {
    struct stats s;
    s.n = d->n;
    s.mean = mean(d);
    s.sd = sd(d);
    return s;
}
