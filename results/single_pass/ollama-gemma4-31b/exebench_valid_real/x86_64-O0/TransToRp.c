typedef struct {
    double data[3];
    double value;
} Element;

void extract_matrix_and_vector(Element *src, double *dest_matrix, double *result_vec) {
    for (int i = 0; i <= 2; ++i) {
        for (int j = 0; j <= 2; ++j) {
            dest_matrix[i * 3 + j] = src[i].data[j];
        }
    }
    result_vec[0] = src[0].value;
    result_vec[1] = src[1].value;
    result_vec[2] = src[2].value;
}
