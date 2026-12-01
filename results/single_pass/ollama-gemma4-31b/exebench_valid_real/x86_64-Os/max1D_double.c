double initial_index;
double initial_max_value;

struct MaxResult {
    double index;
    double value;
};

void find_max(const double *data, int size, struct MaxResult *result) {
    result->index = initial_index;
    result->value = initial_max_value;

    for (int i = 0; i < size; i++) {
        if (data[i] > result->value) {
            result->value = data[i];
            result->index = (double)i;
        }
    }
}
