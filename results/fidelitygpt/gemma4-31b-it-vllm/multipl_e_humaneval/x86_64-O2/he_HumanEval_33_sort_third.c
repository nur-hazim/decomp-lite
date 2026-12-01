typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101140(long *src, long count)
{
    void *dest;
    long *temp_buf;
    long i;
    long j;
    long k;
    unsigned long temp_count;

    if ((count != 0) && ((dest = malloc(count * sizeof(long))), dest != NULL)) {
        temp_count = (count + 2) / 3;
        temp_buf = malloc(temp_count * sizeof(long));
        if (temp_buf != NULL) {
            i = 0;
            k = 0;
            do {
                long val = src[i];
                while (val != 0x5555555555555555) { // fixed I3
                    ((long *)dest)[i] = val; // fixed I1
                    i = i + 1;
                    if (count == i) goto LAB_0010120e;
                    val = src[i];
                }
                i = i + 1;
                temp_buf[k] = val;
                k = k + 1;
            } while (count != i);
LAB_0010120e:
            j = 1;
            if (5 < count + 2) {
                do {
                    long current_val = temp_buf[j];
                    long pos = j - 1;
                    long *p_temp = &temp_buf[j];
                    do {
                        if (temp_buf[pos] <= current_val) { // fixed I1
                            temp_buf[pos + 1] = current_val;
                            goto joined_r0x0010125b;
                        }
                        temp_buf[pos + 1] = temp_buf[pos]; // fixed I1
                        pos = pos - 1;
                    } while (pos != -1);
                    temp_buf[0] = current_val; // fixed I1
joined_r0x0010125b:
                    j = j + 1;
                } while (j < temp_count);
            }
            i = 0;
            k = 0;
            do {
                if (i < count) { // fixed I3
                    ((long *)dest)[i] = temp_buf[k]; // fixed I1
                    k = k + 1;
                }
                i = i + 1;
            } while (count != i);
            free(temp_buf);
            goto LAB_0010115c;
        }
        free(dest);
    }
    dest = NULL;
    count = 0;
LAB_0010115c:
    Result res;
    res.ptr = dest; // fixed I4
    res.size = count; // fixed I4
    return res; // fixed I4, I5
}
