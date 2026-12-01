static void func0(long numeric, long units, char *buf) {
    if (units - numeric == 8) {
        *buf = 'f';
    } else {
        *buf = 't';
    }
}
