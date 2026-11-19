s32 DojoTier1::Spawn(SpawnPointObject *arg0) {
    s32 temp_r3_4139;

    if ((u8) Enemy::Spawn(arg0) == 0) {
        return 0;
    }
    this->unkA44 = checked_cast<EnemySpawnPointData *, SpawnPointData>((SpawnPointData *) arg0->unk4);
    temp_r3_4139 = M2C_FIELD(this->unkA44, s32 *, 4);
    if (temp_r3_4139 & 0x08000000) {
        MKVector4 sp;
        sp.unk0 = 1.0f;
        sp.unk4 = 0.1f;
        sp.unk8 = 0.0f;
        sp.unkC = 1.0f;
        this->unkB20 = 0x08000000;
        this->unkB10->Enable(true, sp);
    } else if (temp_r3_4139 & 0x10000000) {
        MKVector4 sp;
        sp.unk0 = 0.5f;
        sp.unk4 = 0.5f;
        sp.unk8 = 1.0f;
        sp.unkC = 1.0f;
        this->unkB20 = 0x10000000;
        this->unkB10->Enable(true, sp);
    } else if (temp_r3_4139 & 0x20000000) {
        MKVector4 sp;
        sp.unk0 = 1.0f;
        sp.unk4 = 1.0f;
        sp.unk8 = 0.0f;
        sp.unkC = 1.0f;
        this->unkB20 = 0x20000000;
        this->unkB10->Enable(true, sp);
    } else if (temp_r3_4139 & 0x40000000) {
        MKVector4 sp;
        sp.unk0 = 0.25f;
        sp.unk4 = 1.0f;
        sp.unk8 = 0.25f;
        sp.unkC = 1.0f;
        this->unkB20 = 0x40000000;
        this->unkB10->Enable(true, sp);
    } else {
        this->unkB20 = 0;
    }
    return 1;
}
