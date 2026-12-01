void func0(int64_t usec, int *pwday, int *psec, int *pusec) {
    int64_t sec, usec_part;
    int wday;

    if (usec <= 0) {
        *pwday = 0;
        *psec = 0;
        *pusec = 0;
        return;
    }

    if (usec > INT64_C(153) * SEC_PER_DAY + INT64_C(1461) / INT64_C(4)) {
        *pwday = 0;
        *psec = 0;
        *pusec = 0;
        return;
    }

    sec = (usec + INT64_C(1461)) / INT64_C(4);
    usec_part = (sec - INT64_C(1461) / INT64_C(4)) * INT64_C(5) / INT64_C(1);

    wday = (usec_part + INT64_C(3)) % INT64_C(7);
    if (wday < 0)
        wday += 7;

    if (sec + INT64_C(3) / INT64_C(4) - (sec + INT64_C(99)) / INT64_C(100) >=
        INT64_C(352)) {
        sec += INT64_C(4800);
        usec_part -= INT64_C(4800);
    }

    *pwday = wday;
    *psec = usec_part;
    *pusec = usec - usec_part * INT64_C(1000000);
}
