struct Element {
    int padding;
    int value;
};

void count_unique_values(struct Element *elements, int *count) {
    *count = 1;

    if (elements[1].value != elements[0].value) {
        *count = 2;
    }

    if (elements[2].value != elements[0].value && 
        elements[2].value != elements[1].value) {
        (*count)++;
    }

    if (elements[3].value != elements[0].value && 
        elements[3].value != elements[1].value && 
        elements[3].value != elements[2].value) {
        (*count)++;
    }

    if (elements[4].value != elements[0].value && 
        elements[4].value != elements[1].value && 
        elements[4].value != elements[2].value && 
        elements[4].value != elements[3].value) {
        (*count)++;
    }
}
