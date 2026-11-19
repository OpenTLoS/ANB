void KDSP_Actor::ResolveLookEyesBar(KDSynkerHeap *arg0, KDSP_GenericBar *arg1, int arg2, int arg3) {
    s32 temp_r7_2802;
    s32 temp_r9_2812;
    void *temp_r8_2809;
    void *temp_r9_2801;

    if ((void *) this->unk50 == NULL) {
        this->unk4C = arg3;
        if (arg3 != 0) {
            temp_r9_2801 = arg0->unk18;
            temp_r7_2802 = arg0->unk20 - 1;
            arg0->unk18 = ((u8 *) temp_r9_2801) + (((arg3 * 0x14) + temp_r7_2802) & ~temp_r7_2802);
            this->unk50 = temp_r9_2801;
        }
    }
    temp_r8_2809 = this->unk50;
    if (temp_r8_2809 != NULL) {
        temp_r9_2812 = arg2 * 0x14;
        *(s32 *) (((u8 *) temp_r8_2809) + temp_r9_2812) = (s32) arg1->unkC;
        M2C_FIELD((((u8 *) this->unk50) + temp_r9_2812), s32 *, 4) = (s32) arg1->unk10;
        M2C_FIELD((((u8 *) this->unk50) + temp_r9_2812), s32 *, 0xC) = 0;
        M2C_FIELD((((u8 *) this->unk50) + temp_r9_2812), s8 **, 8) = arg1->unk0;
        M2C_FIELD((((u8 *) this->unk50) + temp_r9_2812), s32 *, 0x10) = 0xFFFF;
    }
}
