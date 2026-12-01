extern double step_value;

struct Element {
    double value;
    char padding[0x190 - sizeof(double)];
};

void fill_elements(struct Element *elements) {
    for (int i = 0; i < 100; i++) {
        elements[i].value = (double)i * step_value;
    }
}
