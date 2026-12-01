extern double scale_factor;

struct Element {
    double value;
    char padding[392];
};

void initialize_elements(struct Element *elements) {
    for (int i = 0; i < 100; i++) {
        elements[i].value = (double)i * scale_factor;
    }
}
