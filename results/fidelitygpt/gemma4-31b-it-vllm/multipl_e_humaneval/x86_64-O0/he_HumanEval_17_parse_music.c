typedef struct {
    void *data;
    unsigned long size;
} Result;

Result FUN_00101119(char *input_str)
{
    Result res;
    void *buffer;
    unsigned long count;
    long index;

    if (input_str == NULL) {
        res.data = NULL;
        res.size = 0;
        return res;
    }

    count = 0;
    index = 0;
    while (input_str[index] != '\0') {
        if (input_str[index] == ' ') {
            index++;
        }
        else if (input_str[index] == 'o') {
            count++;
            if (input_str[index + 1] == '|') {
                index += 2;
            }
            else {
                index++;
            }
        }
        else if (input_str[index] == '.') {
            if (input_str[index + 1] == '|') {
                count++;
                index += 2;
            }
            else {
                index++;
            }
        }
        else {
            index++;
        }
    }

    if (count == 0) {
        res.data = NULL;
        res.size = 0;
    }
    else {
        buffer = malloc(count * 8);
        if (buffer == NULL) {
            res.data = NULL;
            res.size = 0;
        }
        else {
            unsigned long write_idx = 0;
            index = 0;
            unsigned long *out_ptr = (unsigned long *)buffer;
            while (input_str[index] != '\0' && (write_idx < count)) {
                if (input_str[index] == ' ') {
                    index++;
                }
                else if (input_str[index] == 'o') {
                    if (input_str[index + 1] == '|') {
                        out_ptr[write_idx] = 2;
                        index += 2;
                        write_idx++;
                    }
                    else {
                        out_ptr[write_idx] = 4;
                        index++;
                        write_idx++;
                    }
                }
                else if (input_str[index] == '.') {
                    if (input_str[index + 1] == '|') {
                        out_ptr[write_idx] = 1;
                        index += 2;
                        write_idx++;
                    }
                    else {
                        index++;
                    }
                }
                else {
                    index++;
                }
            }
            res.data = buffer;
            res.size = count;
        }
    }
    return res;
} //fixed
