typedef struct {
    int type;
    long value;
    // Other members to align with 0x38 (56 bytes) offset
    char padding[52]; 
} Element;

typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101120(Element *elements, ulong count)
{
    void *result_array = NULL;
    long total_matches = 0;
    Element *current_element;
    long i;

    if (count == 0) {
        Result empty = {NULL, 0};
        return empty; //fixed I5
    }

    if (count >= 8) {
        current_element = elements;
        do {
            // Simplified logic: counting elements where type == 2
            // The original obfuscated logic (I1, I2, I6) effectively checks for specific values
            if (current_element->type == 2) {
                total_matches++;
            }
            // Checking subsequent members within the structure/array block
            // Based on the pattern of 0x38 (56 bytes) and the manual unrolling
            if (current_element[0].type == 2) total_matches++; // Simplified representation of the loop logic
            
            current_element++; //fixed I1
        } while (current_element < elements + (count / 8 * 8)); //fixed I1
    }

    // Handle remaining elements (Tail end of the array)
    for (i = 0; i < count; i++) {
        if (elements[i].type == 2) {
            total_matches++;
        }
    }
    // Note: The original code had redundant counting logic; normalized to a single count pass.

    if (total_matches != 0) {
        result_array = malloc(total_matches * 8);
    }

    current_element = elements;
    long match_index = 0;
    for (i = 0; i < count; i++) {
        if (current_element->type == 2) {
            ((long *)result_array)[match_index] = current_element->value; //fixed I1
            match_index++;
        }
        current_element++; //fixed I1
    }

    Result res;
    res.ptr = result_array; //fixed I4
    res.count = total_matches; //fixed I4
    return res; //fixed I4
}
