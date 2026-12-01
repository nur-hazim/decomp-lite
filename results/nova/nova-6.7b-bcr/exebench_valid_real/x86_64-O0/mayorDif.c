float func0(float arr[]) {
    float maxDiff = 0;
    float diff = maxDiff;
    for (int i = 0; arr[i]!= 0; i++) {
        maxDiff = arr[i] - arr[i + 1];
        if (maxDiff < 0)
            maxDiff = -maxDiff;
        if (maxDiff > diff)
            diff = maxDiff;
    }
    return diff;
}
