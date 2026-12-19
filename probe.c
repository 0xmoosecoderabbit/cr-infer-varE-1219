int cr_infer_null_probe(void) {
    int *p = 0;
    return *p;
}

int cr_infer_flag_probe(int flag) {
    int *q = 0;
    if (flag) {
        return *q;
    }
    return 0;
}
