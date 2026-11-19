void IceBoss::DestroyShield() {
    u16 temp_r5_715;

    this->unkEC8 = 1;
    this->unkECA = 1;
    this->unkEC9 = 0;
    ShatterSubObj((s32) this->unkEBC, this->unkED0);
    if (IsIceKing() != 0) {
        KDSound_Play3d(GS_IceBossShieldSmash, (const MKVector3 *) ((s8 *) this->unkED0->unk8 + 0x30), 0U, -1, 0.0f, 0U);
    } else {
        KDSound_Play3d(GS_ElecBossShieldSmash, (const MKVector3 *) ((s8 *) this->unkED0->unk8 + 0x30), 0U, -1, 0.0f, 0U);
    }
    MKModel_EnableSubObject(this->unk4, (SubObjectType) 0, (s32) this->unkEBC, 0U, 1U);
    temp_r5_715 = this->unkEC0;
    if (temp_r5_715 != 0xFFFFU) {
        MKModel_EnableSubObject(this->unk4, (SubObjectType) 1, (s32) temp_r5_715, 0U, 1U);
    }
    M2C_FIELD(this->unkED0, f32 *, 0x84) = this->unkFA8;
    this->unkFCC = M2C_FIELD(&gb, f32 *, 0x30C) + 5.0f;
}
