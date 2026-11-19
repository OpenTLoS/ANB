void IceBossDescriptor::Init() {
    s32 var_r28_4929;
    s32 var_r31_4930;
    void *temp_r29_4932;

    EnemyDescriptor::Init();
    this->unk1D4 = 0;
    this->unk264 = 1;
    pIceBossDesc = this;
    IceBoss_UpdateParams(NULL);
    this->unk34C = 1.0f;
    var_r28_4929 = 0;
    var_r31_4930 = 0;
    do {
        temp_r29_4932 = (s8 *) this + var_r31_4930;
        strcpy((char *) ((s8 *) temp_r29_4932 + 0x2E0), "");
        var_r28_4929 += 1;
        M2C_FIELD(temp_r29_4932, f32 *, 0x300) = 0.0f;
        var_r31_4930 += 0x24;
    } while (var_r28_4929 < 3);
}
