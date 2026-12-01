#include <stdbool.h>

extern float CONST_2000;
extern float CONST_2004;
extern float CONST_2008;
extern float CONST_200c;

void update_entity_state(float *data, float value) {
    data[3] = value;

    if (value > 0.0f) {
        data[5] = 0.0f;
        data[6] = CONST_2000;

        if (value == CONST_2004) {
            data[2] = 0.0f;
            data[3] = CONST_2008;
        } else {
            data[2] = CONST_200c;
        }
    } else {
        data[5] = value;
        data[6] = value;
        data[3] = value;
    }
}
