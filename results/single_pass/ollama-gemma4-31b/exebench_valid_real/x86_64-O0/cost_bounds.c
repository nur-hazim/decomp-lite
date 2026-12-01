extern double default_value_1;
extern double default_value_2;

void initialize_parameters(double *param1, double *param2, int count) {
    if (count > 0) {
        *param1 = default_value_1;
        *param2 = default_value_2;
    }
}
