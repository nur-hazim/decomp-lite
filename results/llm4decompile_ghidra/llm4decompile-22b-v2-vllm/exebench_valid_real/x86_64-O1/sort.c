void insertion_sort(int * arr, int index_start) {

    int i,j;
    int key;

    for (j = index_start; j < 9; j++) {

        key = arr[j];

        i = j - 1;


        while((i>=index_start) && (arr[i]>key)) {
            arr[i+1] = arr[i];
            i = i - 1;
        }

        arr[i+1] = key;
    }

}
