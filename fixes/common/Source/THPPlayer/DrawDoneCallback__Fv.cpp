void DrawDoneCallback() {
    void *temp_r3_466;
    void *PopUsedTextureSet(void);

    if ((s32) THP_Initialized != 0) {
loop_1:
        temp_r3_466 = PopUsedTextureSet();
        if (temp_r3_466 != NULL) {
            PushFreeTextureSet(temp_r3_466);
            goto loop_1;
        }
    }
}
