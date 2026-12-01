 void sub_118e(char *s, char c) {
    s = strrchr(s, c);
    if (s)
        *s = 0;
}
