typedef struct {
    long *sequence;
    ulong length;
} CollatzResult;

CollatzResult FUN_00101140(ulong n)
{
    long *sequence;
    ulong count;
    ulong capacity;
    long current_val;
    long temp_val;
    int i, j;

    capacity = 16;
    sequence = malloc(capacity * sizeof(long));
    
    if (n == 1) {
        sequence[0] = 1;
        CollatzResult result = {sequence, 1};
        return result;
    }

    count = 0;
    while (n != 1) {
        while ((n & 1) != 0) {
            if (count == capacity) {
                capacity = count * 2;
                sequence = realloc(sequence, capacity * sizeof(long));
            }
            sequence[count] = n;
            n = n * 3 + 1;
            count++;
        }
        n = n / 2;
    }

    if (count == capacity) {
        sequence = realloc(sequence, (count + 1) * sizeof(long));
    }
    sequence[count] = 1;
    count++;

    if (count > 1) {
        for (i = 1; i < count; i++) {
            temp_val = sequence[i];
            j = i - 1;
            while (j >= 0 && sequence[j] > temp_val) {
                sequence[j + 1] = sequence[j];
                j--;
            }
            sequence[j + 1] = temp_val;
        }
    }

    CollatzResult result;
    result.sequence = sequence;
    result.length = count;
    return result;
} //fixed
