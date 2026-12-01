typedef struct {
    int type;
    char padding[16];
    char *value;
    long length;
} Element;

typedef struct {
    int type;
    long count;
    Element *elements;
    char padding[24];
} Result;

Result *parse_string(Result *out_result, char *input_str) {
    char c;
    char *ptr;
    int element_count = 0;
    unsigned long offset = 0;
    unsigned long start_offset = 0;

    if (input_str == NULL) {
        memset(out_result, 0, sizeof(Result)); //fixed I1, I4
        return out_result;
    }

    // Skip leading whitespace
    ptr = input_str;
    while (*ptr != '\0' && *ptr != ' ' && *ptr != '\t' && !((*ptr >= 9 && *ptr <= 13))) {
        ptr++;
    }

    // Count elements (words separated by whitespace)
    offset = 0;
    while (input_str[offset] != '\0') {
        c = input_str[offset];
        if (c == '\0') break;
        
        // Skip whitespace
        while (input_str[offset] != '\0' && (input_str[offset] == ' ' || (input_str[offset] >= 9 && input_str[offset] <= 13))) {
            offset++;
        }
        
        if (input_str[offset] == '\0') break;
        
        element_count++;
        // Skip non-whitespace
        while (input_str[offset] != '\0' && input_str[offset] != ' ' && !(input_str[offset] >= 9 && input_str[offset] <= 13)) {
            offset++;
        }
    }

    Element *elements = NULL;
    if (element_count != 0) {
        elements = (Element *)malloc(element_count * sizeof(Element));
    }

    int current_idx = 0;
    int i = 0;
    while (input_str[i] != '\0') {
        // Skip whitespace
        while (input_str[i] != '\0' && (input_str[i] == ' ' || (input_str[i] >= 9 && input_str[i] <= 13))) {
            i++;
        }
        
        if (input_str[i] == '\0') break;

        int start = i;
        // Find end of word
        while (input_str[i] != '\0' && input_str[i] != ' ' && !(input_str[i] >= 9 && input_str[i] <= 13)) {
            i++;
        }

        int len = i - start;
        char *val = (char *)malloc(len + 1);
        memcpy(val, input_str + start, len); //fixed I6
        val[len] = '\0'; //fixed I1

        elements[current_idx].type = 4; //fixed I1
        elements[current_idx].value = val; //fixed I1
        elements[current_idx].length = len; //fixed I1
        
        current_idx++;
    }

    Result local_res;
    memset(&local_res, 0, sizeof(Result)); //fixed I1, I3, I4
    local_res.type = 5;
    local_res.count = element_count;
    local_res.elements = elements;

    memcpy(out_result, &local_res, sizeof(Result)); //fixed I1, I3
    return out_result;
}
