char *func0(char **program, size_t program_size) {
    if (program_size <= 1)
        return "a";

    int i = 0;
    while (program[0][i]!= '\0') {
        if (program[0][i] == '(')
            i++;
        else
            i--;
        if (i < 0)
            return "a";
    }

    i = 0;
    while (program[1][i]!= '\0') {
        if (program[1][i] == '(')
            i++;
        else
            i--;
        if (i < 0)
            return "b";
    }

    return "c";
}
