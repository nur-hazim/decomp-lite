#include <string.h>

typedef struct {
    float value;
    char data[16];
} Item;

void initialize_items(Item *items) {
    extern float DEFAULT_VALUE;
    float val = DEFAULT_VALUE;

    for (int i = 0; i < 4; i++) {
        memset(items[i].data, 0, 16);
        items[i].value = val;
    }
}
