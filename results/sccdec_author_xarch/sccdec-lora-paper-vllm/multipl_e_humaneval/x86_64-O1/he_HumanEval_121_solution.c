
unsigned long sub_10f9(Assistant *array, size_t array_size) {
    unsigned long sum = 0;
    for (size_t i = 0; i < array_size; i += 2) {
        if (array[i] % 2) {
            sum += array[i];
        }
    }
    return sum;
}
