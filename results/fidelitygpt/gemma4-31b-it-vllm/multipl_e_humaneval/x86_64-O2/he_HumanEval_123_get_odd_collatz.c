typedef struct {
    long *data;
    long size;
} Sequence;

Sequence FUN_00101140(ulong n)
{
    Sequence result;
    long *sequence = malloc(0x80);
    long count = 0;
    long capacity = 0x10;

    if (n == 1) {
        sequence[0] = 1;
        result.data = sequence;
        result.size = 1;
        return result;
    }

    while (n != 1) {
        while ((n & 1) != 0) {
            if (count == capacity) {
                capacity *= 2;
                sequence = realloc(sequence, capacity * 8);
            }
            sequence[count++] = n;
            n = n * 3 + 1;
        }
        n /= 2;
    }

    if (count == capacity) {
        sequence = realloc(sequence, (count + 1) * 8);
    }
    sequence[count++] = 1;

    for (long i = 1; i < count; i++) {
        long current_val = sequence[i];
        long j = i - 1;
        while (j >= 0 && sequence[j] > current_val) {
            sequence[j + 1] = sequence[j];
            j--;
        }
        sequence[j + 1] = current_val;
    }

    result.data = sequence;
    result.size = count;
    return result;
} //fixed
