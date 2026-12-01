 void swap_human(Human *a, Human *b) {
    Human tmp = *a;
    *a = *b;
    *b = tmp;
}
