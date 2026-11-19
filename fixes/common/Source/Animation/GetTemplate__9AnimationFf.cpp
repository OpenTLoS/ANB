void *Animation::GetTemplate(float arg0) {
    s32 var_r4_2515;
    s32 var_ctr_2519;
    void *temp_r6_2523;

    for (var_r4_2515 = 0, var_ctr_2519 = 0; var_ctr_2519 < this->unk10; var_ctr_2519++, var_r4_2515 += 4) {
        temp_r6_2523 = *(void **) ((s8 *) this + var_r4_2515);
        if (arg0 < (f32) M2C_FIELD(M2C_FIELD(temp_r6_2523, void **, 0x28), u16 *, 6)) {
            return temp_r6_2523;
        }
    }
    return NULL;
}
