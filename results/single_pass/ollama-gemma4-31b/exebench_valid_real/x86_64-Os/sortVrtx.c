struct IntTriplet {
    int a;
    int b;
    int c;
};

void sort_triplet(struct IntTriplet *p) {
    while (1) {
        int changed = 1;
        if (p->a > p->b) {
            int temp = p->a;
            p->a = p->b;
            p->b = temp;
            changed = 0;
        }
        if (p->b > p->c) {
            int temp = p->b;
            p->b = p->c;
            p->c = temp;
            continue;
        }
        if (changed == 1) {
            break;
        }
    }
}
