typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101119(long count)
{
    void *data_array;
    unsigned long i;
    long factorial_res;
    long limit;
    long counter;
    Result res;

    if (count < 1) {
        data_array = NULL;
        count = 0;
    }
    else {
        data_array = malloc(count * 8);
        if (data_array == NULL) {
            count = 0;
        }
        else {
            limit = 2;
            i = 1;
            do {
                if ((i & 1) == 0) {
                    if ((long)i < 1) {
                        factorial_res = 1;
                    }
                    else {
                        counter = 1;
                        factorial_res = 1;
                        do {
                            factorial_res = factorial_res * counter;
                            counter = counter + 1;
                        } while (counter != limit);
                    }
                    ((long *)data_array)[i - 1] = factorial_res; //fixed
                }
                else {
                    ((long *)data_array)[i - 1] = (long)(limit * i) / 2; //fixed
                }
                i = i + 1;
                limit = limit + 1;
            } while (i != (unsigned long)count + 1);
        }
    }
    res.ptr = data_array; //fixed
    res.size = count; //fixed
    return res; //fixed
}
