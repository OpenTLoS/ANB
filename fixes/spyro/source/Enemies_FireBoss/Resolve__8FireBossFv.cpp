void FireBoss::Resolve() {
    void *temp_r3;
    void *temp_r4;
    void **var_r5;

    Enemy::Resolve();
    this->unkD10.Resolve();
    this->unkA40 = this->unkA3C;
    if (*(u32 *) ((u8 *) checked_cast<FireBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x228) != 0U) {
        var_r5 = *(void ***) ((u8 *) checked_cast<FireBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x228);
    } else {
        var_r5 = NULL;
    }
    while (var_r5 != NULL) {
        temp_r3 = *var_r5;
        if (temp_r3 == NULL) {
            return;
        }
        if (*(u32 *) ((u8 *) temp_r3 + 0x38) & 2) {
            temp_r4 = *(void **) temp_r3;
            if ((temp_r4 != NULL) && (*(s32 *) ((u8 *) temp_r4 + 0x68) == 0x50)) {
                this->unkF68 = temp_r3;
                return;
            }
        }
        var_r5 += 1;
    }
}
