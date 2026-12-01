 int isHuman(char *argv[]) {
    size_t i, j;
    char *p;
    bool isHuman = false;
    for (i = 0; i < argv[0] && argv[i]; i++) {
        for (j = 0, p = argv[i]; *p; p++) {
            if (*p >= 'A' && *p <= 'Z') {
                isHuman = true;
            } else if (*p >= 'a' && *p <= 'z') {
                isHuman = true;
            } else {
                isHuman = false;
                break;
            }
        }
        if (!isHuman) {
            break;
        }
    }
    return isHuman;
}
