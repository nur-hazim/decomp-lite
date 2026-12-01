void removeDuplicates(Item* array, size_t length) {
    size_t i = 1;
    size_t j;
    size_t end = length - 1;

    while (i < end) {
        j = 0;
        while (j != i) {
            if (array[i].id == array[j].id) {
                array[i] = array[end];
                end--;
                break;
            }
            j++;
        }
        i++;
    }
}
