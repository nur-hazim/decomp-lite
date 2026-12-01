char *
get_file_type(char *file)
{
    size_t length = strlen(file);
    int i;
    int dot = -1;
    int digits = 0;
    int periods = 0;

    for (i = 0; i < length; i++) {
        if (file[i] >= '0' && file[i] <= '9') {
            digits++;
        } else if (file[i] == '.') {
            dot = i;
            periods++;
        }
    }

    if (digits < 4 && periods == 1 && dot > 0) {
        if ((file[0] >= 'a' && file[0] <= 'z') ||
            (file[0] >= 'A' && file[0] <= 'Z')) {
            file += dot + 1;
            if (!strcmp(file, "txt") || !strcmp(file, "exe") ||
                !strcmp(file, "dll")) {
                return "FILE";
            }
        }
    }

    return "";
}
