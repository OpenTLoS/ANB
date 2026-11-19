void Animation::Destroy() {
    void *temp_r4_2613;
    s32 temp_r0_2615;
    void *temp_r3_2618;
    void *temp_r4_2619;
    void *temp_r3_2625;
    void *temp_r4_2626;
    void *temp_r3_2632;
    void *temp_r3_2641;

    temp_r4_2613 = this->unk0;
    temp_r0_2615 = M2C_FIELD(temp_r4_2613, s32 *, 0x24) - 1;
    M2C_FIELD(temp_r4_2613, s32 *, 0x24) = temp_r0_2615;
    if (temp_r0_2615 == 0) {
        temp_r3_2618 = this->unk0;
        temp_r4_2619 = M2C_FIELD(temp_r3_2618, void **, 0x30);
        if (temp_r4_2619 != NULL) {
            M2C_FIELD(temp_r4_2619, void **, 0x2C) = M2C_FIELD(temp_r3_2618, void **, 0x2C);
        }
        temp_r3_2625 = this->unk0;
        temp_r4_2626 = M2C_FIELD(temp_r3_2625, void **, 0x2C);
        if (temp_r4_2626 != NULL) {
            M2C_FIELD(temp_r4_2626, void **, 0x30) = M2C_FIELD(temp_r3_2625, void **, 0x30);
        }
        temp_r3_2632 = this->unk0;
        if (temp_r3_2632 == (void *) Animation_pTemplates) {
            Animation_pTemplates = (s8 *) M2C_FIELD(temp_r3_2632, void **, 0x2C);
        }
        temp_r3_2641 = M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), void **, 0x18);
        if (temp_r3_2641 != NULL) {
            ((MKHeap *) temp_r3_2641)->FreeFromAnyHeap(NULL, NULL, 0);
        }
        ((MKHeap *) M2C_FIELD(this->unk0, void **, 0x28))->FreeFromAnyHeap(NULL, NULL, 0);
        ((MKHeap *) this->unk0)->FreeFromAnyHeap(NULL, NULL, 0);
        this->unk0 = NULL;
        this->unk10 = 0;
    }
    EnableCustomMatrices(false);
    ((MKHeap *) this)->FreeFromAnyHeap(NULL, NULL, 0);
}
