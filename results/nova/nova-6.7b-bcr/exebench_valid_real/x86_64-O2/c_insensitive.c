int func0(char *s1, char *s2) {
    char *p1, *p2;

    p1 = s1;
    p2 = s2;

    while (*p1!= '\0') {
        if (*p1 >= 'a' && *p1 <= 'z')
            *p1 = *p1 - 'a' + 'A';
        p1++;
    }

    while (*p2!= '\0') {
        if (*p2 >= 'a' && *p2 <= 'z')
            *p2 = *p2 - 'a' + 'A';
        p2++;
    }

    p1 = s1;
    p2 = s2;

    while (*p1!= '\0' && *p2!= '\0') {
        if (*p1 < *p2)
            return -1;
        else if (*p1 > *p2)
            return 1;
        p1++;
        p2++;
    }

    return 0;
}
