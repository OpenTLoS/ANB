void KDSound_SetListener(const Matrix *arg0) {
    if (arg0 != NULL) {
        Sound_SetListener((Matrix *) arg0);
        kdsData.unk140 = (s32) &arg0->unk30;
        return;
    }
    kdsData.unk140 = 0;
}
