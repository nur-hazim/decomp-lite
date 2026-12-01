typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101119(char *input_str)
{
    Result res;
    unsigned long count = 0;
    long i = 0;
    char c;

    res.ptr = NULL;
    res.size = 0;

    if (input_str == NULL) {
        return res;
    }

    // First pass: Count required elements
    while (1) {
        c = input_str[i]; //fixed I1
        if (c == '\0') break; //fixed I3
        
        if (c != ' ') {
            if (c == 'o') {
                count++;
            } else if (c == '.') {
                if (input_str[i + 1] == '|') { //fixed I1
                    count++;
                    i++; // Skip '|'
                }
            }
        }
        i++;
    }

    // Second pass: Allocate and populate
    if (count != 0) {
        unsigned long *buffer = malloc(count * sizeof(unsigned long)); //fixed I4, I6
        if (buffer != NULL) {
            unsigned long j = 0;
            i = 0;
            while (j < count && input_str[i] != '\0') {
                c = input_str[i]; //fixed I1
                if (c != ' ') {
                    char next_c = input_str[i + 1]; //fixed I1, I4
                    if (c == 'o') {
                        if (next_c == '|') {
                            buffer[j] = 2; //fixed I1
                            i++; // Skip '|'
                        } else {
                            buffer[j] = 4; //fixed I1
                        }
                        j++;
                    } else if (c == '.' && next_c == '|') {
                        buffer[j] = 1; //fixed I1
                        j++;
                        i++; // Skip '|'
                    }
                }
                i++;
            }
            res.ptr = buffer; //fixed I1
            res.size = count; //fixed I1
        }
    }

    return res; //fixed I5
}
