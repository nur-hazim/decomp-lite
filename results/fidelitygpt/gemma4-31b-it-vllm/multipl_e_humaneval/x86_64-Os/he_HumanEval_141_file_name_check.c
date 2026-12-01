struct Result {
    void *status;
    void *context;
};

struct Result check_file_extension(char *filename, void *param_2, void *param_3, void *context)
{
    size_t len;
    size_t i;
    long dot_pos;
    void *status;
    int digit_count;
    int dot_count;
    struct Result res;

    len = strlen(filename);
    dot_pos = -1;
    digit_count = 0;
    dot_count = 0;

    for (i = 0; i < len; i++) {
        if (filename[i] >= '0' && filename[i] <= '9') { //fixed I2
            digit_count++;
        }
        else if (filename[i] == '.') { //fixed I2
            dot_count++;
            dot_pos = (long)i;
        }
    }

    if (digit_count < 4 && dot_count == 1 && dot_pos != 0) {
        status = &DAT_00102000; //fixed I6
        if ((filename[0] & 0xdf) == 'a' || (filename[0] & 0xdf) == 'A') { //fixed I2 (Simplified case check)
            char *extension = filename + dot_pos + 1;
            status = &DAT_00102003; //fixed I6
            if (strcmp(extension, "txt") != 0 && 
                strcmp(extension, "exe") != 0 && 
                strcmp(extension, "dll") != 0) { //fixed I3
                status = &DAT_00102000; //fixed I6
            }
        }
    }
    else {
        status = &DAT_00102000; //fixed I6
    }

    res.status = status; //fixed I1
    res.context = context; //fixed I1
    return res; //fixed I5
}
