 size_t sub_10f9(char *buffer) {
    size_t count = 0;
    size_t i = 0;
    while (buffer && buffer[i] && buffer[i] != ' ') {
        if (buffer[i] == 'I' && buffer[i + 1] && (buffer[i + 1] < 'A' || buffer[i + 1] > 'Z') && (buffer[i + 1] < 'a' || buffer[i + 1] > 'z')) {
            count++;
        }
        i++;
    }
    return count;
}
