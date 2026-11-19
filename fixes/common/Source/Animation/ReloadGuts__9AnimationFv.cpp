void Animation::ReloadGuts() {
    s32 var_r29_2477;
    s32 var_r31_2478;
    void *temp_r4_2481;

    for (var_r29_2477 = 0, var_r31_2478 = 0; var_r29_2477 < this->unk10; var_r29_2477++, var_r31_2478 += 4) {
        temp_r4_2481 = *(void **) ((s8 *) this + var_r31_2478);
        if ((u32) M2C_FIELD(M2C_FIELD(temp_r4_2481, void **, 0x28), u32 *, 0x18) == 0U) {
            M2C_FIELD(M2C_FIELD(*(void **) ((s8 *) this + var_r31_2478), void **, 0x28), s8 **, 0x18) = MKArchive_Load((const char *) Str_Printf("%s%s", temp_r4_2481, ".ang"), (int *) NULL, (void *) NULL, -1);
        }
    }
}
