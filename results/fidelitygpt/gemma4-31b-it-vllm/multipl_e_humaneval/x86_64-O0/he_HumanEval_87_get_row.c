typedef struct {
    long *data;
    ulong size;
} Element;

typedef struct {
    void *results;
    long count;
} ResultList;

typedef struct {
    long index;
    long position;
} Match;

ResultList find_matches(Element *elements, ulong element_count, long target_value)
{
    long match_count = 0;
    ResultList result;

    for (ulong i = 0; i < element_count; i++) {
        for (ulong j = 0; j < elements[i].size; j++) {
            if (target_value == elements[i].data[j]) {
                match_count++;
            }
        }
    }

    void *matches_array = NULL;
    if (match_count != 0) {
        matches_array = malloc(match_count * sizeof(Match));
    }

    long current_match = 0;
    for (ulong i = 0; i < element_count; i++) {
        long *data_ptr = elements[i].data;
        long size = elements[i].size;
        for (long j = size - 1; j >= 0; j--) {
            if (target_value == data_ptr[j]) {
                Match *m = (Match *)matches_array;
                m[current_match].index = i;
                m[current_match].position = j;
                current_match++;
            }
        }
    }

    result.results = matches_array;
    result.count = match_count;
    return result;
} //fixed
