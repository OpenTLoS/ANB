void IceBossDescriptor::LoadDone() {
    s32 temp_r0_4723;
    s32 var_ctr_4721;
    s32 var_r3_4720;

    EnemyDescriptor::LoadDone();
    var_r3_4720 = 0;
    for (var_ctr_4721 = 0; var_ctr_4721 < 3; var_ctr_4721++) {
        temp_r0_4723 = var_r3_4720 + 0x300;
        var_r3_4720 += 0x24;
        M2C_FIELD(this, f32 *, temp_r0_4723) = M2C_FIELD(this, f32 *, temp_r0_4723) / 100.0f;
    }
    this->unk123 = 0;
}
