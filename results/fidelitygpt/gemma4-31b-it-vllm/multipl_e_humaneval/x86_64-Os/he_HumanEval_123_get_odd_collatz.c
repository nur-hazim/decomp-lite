typedef struct {
    unsigned long *array;
    unsigned long size;
} Result;

Result FUN_00101139(unsigned long n)
{
    unsigned long *sequence;
    unsigned long capacity;
    unsigned long count;
    unsigned long current_val;
    unsigned long i;
    unsigned long j;
    unsigned long temp;

    count = 0;
    capacity = 16;
    sequence = malloc(capacity * sizeof(unsigned long));
    
    while (n != 1) {
        if ((n & 1) == 0) {
            n = n / 2;
        }
        else {
            if (capacity == count) {
                capacity *= 2;
                sequence = realloc(sequence, capacity * sizeof(unsigned long));
            }
            sequence[count] = n; //fixed I1
            count++;
            n = n * 3 + 1;
        }
    }
    
    if (capacity == count) {
        sequence = realloc(sequence, (count + 1) * sizeof(unsigned long));
    }
    sequence[count] = 1; //fixed I1
    count++;

    i = 1;
    while (i < count) {
        current_val = sequence[i]; //fixed I1
        j = i - 1;
        while (j >= 0) {
            temp = sequence[j]; //fixed I1
            if (temp <= current_val) break;
            sequence[j + 1] = temp; //fixed I1
            j--;
        }
        sequence[j + 1] = current_val; //fixed I1
        i++;
    }

    Result res;
    res.array = sequence; //fixed I1
    res.size = count; //fixed I1
    return res; //fixed I5
} //fixed I4, I3
