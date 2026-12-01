extern float MAX_VALUE;
extern float WRAP_VALUE;

unsigned short update_and_lookup(float delta, unsigned short *table, float *val) {
    float current = *val;
    int index = (int)current;
    float next = current + delta;

    if (next >= MAX_VALUE) {
        next -= WRAP_VALUE;
    }

    *val = next;
    return table[index];
}
