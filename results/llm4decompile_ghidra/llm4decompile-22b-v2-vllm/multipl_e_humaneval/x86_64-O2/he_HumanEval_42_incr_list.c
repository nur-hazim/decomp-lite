Array FUN_00101120(Array arr)
{
    Array res;
    res.length = arr.length;
    res.arr = malloc(res.length * sizeof(long));
    if (res.arr == NULL && res.length != 0) {
        res.length = 0;
        return res;
    }

    for (size_t i = 0; i < arr.length; i++) {
        res.arr[i] = arr.arr[i] + 1;
    }

    return res;
}
