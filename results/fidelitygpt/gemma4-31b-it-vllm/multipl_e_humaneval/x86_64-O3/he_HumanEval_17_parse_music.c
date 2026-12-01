typedef struct {
    void *ptr;
    unsigned long count;
} Result;

Result FUN_00101120(char *input_str)
{
    Result res;
    char current_char;
    char next_char;
    void *buffer;
    long index;
    long next_index;
    unsigned long match_count;
    unsigned long i;

    res.ptr = NULL;
    res.count = 0;

    if (input_str == (char *)0x0) {
        return res;
    }

    current_char = *input_str;
    match_count = 0;
    index = 0;

    if (current_char != '\0') {
        do {
            while (true) {
                next_char = input_str[index + 1];
                if (current_char == ' ') {
                    break;
                }
                if (current_char == 'o') {
                    if (next_char != '|') {
                        break;
                    }
                    match_count = match_count + 1;
                    index = index + 2;
                    current_char = input_str[index]; //fixed I1
                    if (current_char == '\0') goto LAB_00101190; //fixed I3
                }
                else {
                    if ((current_char != '.') || (next_char != '|')) {
                        break;
                    }
                    match_count = match_count + 1;
                    index = index + 2;
                    current_char = input_str[index]; //fixed I1
                    if (current_char == '\0') goto LAB_00101190; //fixed I3
                }
            }
            index = index + 1;
            current_char = next_char;
        } while (current_char != '\0');

LAB_00101190:
        if ((match_count != 0) && (buffer = malloc(match_count * 8), buffer != (void *)0x0)) {
            i = 0;
            index = 0;
            current_char = *input_str;
            do {
                next_char = input_str[index + 1];
                next_index = index + 1;
                if (current_char != ' ') {
                    if (current_char == 'o') {
                        unsigned long *element = (unsigned long *)buffer;
                        if (next_char == '|') {
                            next_index = index + 2;
                            element[i] = 2; //fixed I1, I2
                            next_char = input_str[next_index]; //fixed I1
                        }
                        else {
                            element[i] = 4; //fixed I1, I2
                        }
                        i = i + 1;
                    }
                    else if ((current_char == '.') && (next_char == '|')) {
                        unsigned long *element = (unsigned long *)buffer;
                        element[i] = 1; //fixed I1, I2
                        next_index = index + 2;
                        i = i + 1;
                        next_char = input_str[next_index]; //fixed I1
                    }
                }
                current_char = next_char;
                index = next_index;
            } while ((i < match_count) && (current_char != '\0'));
            
            res.ptr = buffer; //fixed I1, I4
            res.count = match_count; //fixed I1, I4
            return res;
        }
    }

    return res;
}
