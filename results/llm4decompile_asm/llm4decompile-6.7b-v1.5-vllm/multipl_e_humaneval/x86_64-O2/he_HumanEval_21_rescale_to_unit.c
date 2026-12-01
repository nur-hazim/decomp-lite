vector sub_1120(vector x) {
    double min, max, range;
    vector result;
    size_t i;

    if (x.x == 0) {
 result.x = 0;
 return result;
    }
    min = x.v[0];
    max = x.v[0];
    for (i = 1; i < x.x; i++) {
 if (x.v[i] < min)
     min = x.v[i];
 if (x.v[i] > max)
     max = x.v[i];
    }
    range = max - min;
    result.x = x.x;
    result.v = (double *) malloc(sizeof(double) * x.x);
    if (result.v == NULL) {
 result.x = 0;
 return result;
    }
    for (i = 0; i < x.x; i++)
 result.v[i] = (x.v[i] - min) / range;
    return result;
}
