void func0(char *name, char *surname, char *city, char *result) {
    int i;
    for (i = 0; name[i]!= '\0'; i++) {
        if (name[i] == 'A' || name[i] == 'a' || name[i] == 'E' ||
            name[i] == 'e' || name[i] == 'I' || name[i] == 'i' ||
            name[i] == 'O' || name[i] == 'o' || name[i] == 'U' ||
            name[i] == 'u') {
            result[i] = name[i];
        } else {
            result[i] = name[i];
            break;
        }
    }
    result[i] = surname[0];
    result[i + 1] = city[0];
    result[i + 2] = '\0';
}
