u32 sub_10f9(u32 arg0) {
    u32 i;
    u32 count = 0;

    for (i = 0; i < arg0; i++) {
        if (i % 15 == 0) {
            if (i % 3 == 0) {
                count++;
            }
        } else if (i % 5 == 0) {
            count++;
        }
    }

    return count;
}
