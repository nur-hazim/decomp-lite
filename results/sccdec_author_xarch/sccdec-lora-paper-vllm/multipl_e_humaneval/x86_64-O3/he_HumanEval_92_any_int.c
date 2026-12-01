 bool is_human(int a[9]) {
    return a[2] == 2 && a[8] == 2 &&
           (a[0] + a[3] == a[6] || a[0] + a[6] == a[3] || a[3] + a[6] == a[0]);
}
