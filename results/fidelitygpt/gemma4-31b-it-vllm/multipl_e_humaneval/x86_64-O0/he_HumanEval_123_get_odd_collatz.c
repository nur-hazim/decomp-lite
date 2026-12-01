typedef struct {
    ulong *elements;
    uint64_t size;
} Vector;

Vector FUN_00101139(ulong n)
{
    Vector vec;
    uint64_t capacity = 16;
    uint64_t count = 0;
    ulong *array = malloc(0x80);
    ulong current = n;

    while (current != 1) {
        if ((current & 1) != 0) {
            if (count == capacity) {
                array = realloc(array, capacity << 4); // fixed I4
                capacity = capacity * 2;
            }
            array[count] = current; // fixed I1
            count = count + 1;
        }
        if ((current & 1) == 0) {
            current = current / 2;
        }
        else {
            current = current * 3 + 1;
        }
    }

    if (count == capacity) {
        array = realloc(array, (capacity + 1) * 8);
    }
    array[count] = 1; // fixed I1
    count = count + 1;

    for (uint64_t i = 1; i < count; i++) {
        ulong temp = array[i]; // fixed I1, I4
        uint64_t j = i;
        while (j > 0 && temp < array[j - 1]) { // fixed I1, I3
            array[j] = array[j - 1]; // fixed I1
            j = j - 1;
        }
        array[j] = temp; // fixed I1
    }

    vec.elements = array; // fixed I1
    vec.size = count; // fixed I1
    return vec; // fixed I5
}
