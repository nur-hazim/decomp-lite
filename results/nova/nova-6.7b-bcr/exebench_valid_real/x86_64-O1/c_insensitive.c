int func0(char *s1, char *s2) {
    int i;

    i = 0;
    while (s1[i]!= '\0') {
        if (s1[i] >= 'a' && s1[i] <= 'z')
            s1[i] -= ('a' - 'A');
        i++;
    }
    i = 0;
    while (s2[i]!= '\0') {
        if (s2[i] >= 'a' && s2[i] <= 'z')
            s2[i] -= ('a' - 'A');
        i++;
    }
    i = 0;
    while (s1[i]!= '\0' && s2[i]!= '\0') {
        if (s1[i] < s2[i])
            return (-1);
        if (s1[i] > s2[i])
            return (1);
        i++;
    }
    return (0);
}
