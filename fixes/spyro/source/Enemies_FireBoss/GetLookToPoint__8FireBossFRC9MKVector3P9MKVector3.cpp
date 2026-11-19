s32 FireBoss::GetLookToPoint(const MKVector3 &arg0, MKVector3 *arg1) {
    MKVector3 sp18;
    void **temp_r3_3576;

    temp_r3_3576 = this->unkA3C;
    if (M2C_FIELD(*temp_r3_3576, u8 (**)(void **, M2C_UNK), 0x3C)(temp_r3_3576, 0x71) != 0) {
        MKModel_CalculateRefPointWorldPosition(this->unkD10.unk4, this->unkD10.unk220, arg1);
    } else {
        sp18 = MKVector(0.0f, 0.5f * GetCollisionHeight(), 0.0f);
        arg1->unk0 = this->unk588.unk0 + sp18.unk0;
        arg1->unk4 = this->unk588.unk4 + sp18.unk4;
        arg1->unk8 = this->unk588.unk8 + sp18.unk8;
    }
    return 1;
}
