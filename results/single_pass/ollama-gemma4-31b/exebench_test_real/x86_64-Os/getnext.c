void update_counter(int *major, int *minor, int *next_major, int *next_minor) {
    if (*minor == 8) {
        *next_minor = 0;
        *next_major = *major + 1;
    } else {
        *next_major = *major;
        *next_minor = *minor + 1;
    }
}
