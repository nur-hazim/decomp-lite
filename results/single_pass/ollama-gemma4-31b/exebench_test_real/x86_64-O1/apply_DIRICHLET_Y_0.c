#include <stddef.h>

typedef struct {
    double value;
    char padding[392];
} Element;

extern double g_scale_factor;

void initialize_elements(Element *elements) {
    for (int i = 0; i < 100; ++i) {
        elements[i].value = (double)i * g_scale_factor;
    }
}
