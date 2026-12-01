typedef struct {
    unsigned long *sequence;
    unsigned long length;
} SequenceResult;

SequenceResult FUN_00101139(unsigned long n)
{
    unsigned long *sequence;
    long current_idx;
    long capacity;
    unsigned long current_val;
    unsigned long sequence_len;

    sequence = malloc(0x80);
    if (n == 1) {
        sequence[0] = 1;
        sequence_len = 1;
    }
    else {
        current_idx = 0;
        capacity = 0x10;
        do {
            while ((n & 1) != 0) {
                if (capacity == current_idx) {
                    capacity *= 2;
                    sequence = realloc(sequence, capacity * sizeof(unsigned long));
                }
                sequence[current_idx] = n;
                current_idx++;
                n = n * 3 + 1;
            }
            n = n / 2;
        } while (n != 1);

        if (capacity == current_idx) {
            sequence = realloc(sequence, (capacity * 8 + 8));
        }
        
        sequence_len = current_idx + 1;
        sequence[current_idx] = 1;

        if (sequence_len > 1) {
            for (long i = 0; i < current_idx; i++) {
                unsigned long temp = sequence[i + 1];
                long j = i;
                while (j >= 0 && sequence[j] > temp) {
                    sequence[j + 1] = sequence[j];
                    j--;
                }
                sequence[j + 1] = temp;
            }
        }
    }

    SequenceResult result;
    result.sequence = sequence; //fixed
    result.length = sequence_len; //fixed
    return result; //fixed
}
