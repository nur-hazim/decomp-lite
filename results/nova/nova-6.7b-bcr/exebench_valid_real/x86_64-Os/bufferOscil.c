float func0(float *departure, float *arrival, int step, int i) {
    float result;
    if (departure[0] >= step)
        departure[0] -= step;
    else {
        if (departure[0] < 0)
            departure[0] += step;
        departure[0] += step;
    }
    result = arrival[((int)*departure)];
    return result;
}
