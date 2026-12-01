typedef struct {
    long value;
    undefined8 sorted_val;
    int flag;
    ulong index;
} Element;

typedef struct {
    void *ptr;
    ulong size;
} Result;

Result FUN_001012be(long *input_array, ulong count)
{
    Element *temp_list;
    void *sorted_array;
    Result res;

    if (count == 0) {
        res.ptr = NULL;
        res.size = 0;
    }
    else {
        temp_list = malloc(count * sizeof(Element));
        if (temp_list == NULL) {
            res.ptr = NULL;
            res.size = 0;
        }
        else {
            for (ulong i = 0; i < count; i++) {
                long val = input_array[i]; //fixed I1
                temp_list[i].value = val; //fixed I1
                temp_list[i].index = i; //fixed I1
                
                undefined8 sorted_val = FUN_00101159(val);
                temp_list[i].sorted_val = sorted_val; //fixed I1
                
                if (val < 0) {
                    temp_list[i].flag = -1; //fixed I1
                }
                else {
                    temp_list[i].flag = 1; //fixed I1
                }
            }
            
            qsort(temp_list, count, sizeof(Element), FUN_00101227);
            
            sorted_array = malloc(count * sizeof(void *));
            if (sorted_array == NULL) {
                free(temp_list);
                res.ptr = NULL;
                res.size = 0;
            }
            else {
                for (ulong j = 0; j < count; j++) {
                    ((void **)sorted_array)[j] = (void *)temp_list[j].value; //fixed I1
                }
                free(temp_list);
                res.ptr = sorted_array; //fixed I4
                res.size = count; //fixed I4
            }
        }
    }
    return res; //fixed I4, I5
}
