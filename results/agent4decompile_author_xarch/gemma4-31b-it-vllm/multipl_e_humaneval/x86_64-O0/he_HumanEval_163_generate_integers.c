#include <stdlib.h>
#include <stdint.h>

typedef struct {
    int64_t *data;
    int64_t length;
} he_list_87ed8c84ed;

he_list_87ed8c84ed he_HumanEval_163_generate_integers(int64_t n, int64_t m) {
    int64_t lower = (n < m) ? n : m;
    int64_t upper = (n > m) ? n : m;
    
    int64_t candidates[] = {2, 4, 6, 8};
    int count = 0;
    
    for (int i = 0; i < 4; i++) {
        if (candidates[i] >= lower && candidates[i] <= upper) {
            count++;
        }
    }
    
    he_list_87ed8c84ed result;
    result.length = count;
    
    if (count == 0) {
        result.data = NULL;
    } else {
        result.data = (int64_t *)malloc(count * sizeof(int64_t));
        int idx = 0;
        for (int i = 0; i < 4; i++) {
            if (candidates[i] >= lower && candidates[i] <= upper) {
                result.data[idx++] = candidates[i];
            }
        }
    }
    
    return result;
}
