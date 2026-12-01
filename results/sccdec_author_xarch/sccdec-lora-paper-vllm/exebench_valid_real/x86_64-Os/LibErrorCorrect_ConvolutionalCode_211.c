uchar sub_10f9(uchar arg0, struct sub_10f9_s *arg1) {
    arg1->field0 = arg0;
    arg1->field1 = (global_10f9 ^ arg0);
    global_10f9 = arg0;
    return 0;
}
