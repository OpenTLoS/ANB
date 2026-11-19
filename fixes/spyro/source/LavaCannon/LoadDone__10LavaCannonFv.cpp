void LavaCannon::LoadDone() {
    Matrix sp70 __attribute__((aligned(16)));
    Matrix sp30;
    MKVector3 sp20;
    s32 i;
    s32 *src;
    s32 *dst;

    Shatterable::LoadDone();
    this->unk244 = M2C_FIELD(&MKProp::loadInfo, f32 *, 0x54);
        src = (s32 *) MKModel_GetWorldMatrix(this->unk4);
    dst = (s32 *) &sp70;
    for (i = 0; i < 16; i++) {
        dst[i] = src[i];
    }
    sp20.unk0 = 0.0f;
    sp20.unk4 = 0.0f;
    sp20.unk8 = 0.0f;
    sp70.SetRotationPYR(sp20);
    MKModel_SetWorldMatrix(this->unk4, sp70);
        src = (s32 *) MKModel_GetWorldMatrix(this->unk4);
    dst = (s32 *) &sp30;
    for (i = 0; i < 16; i++) {
        dst[i] = src[i];
    }
    sp30.Scale3x3(&sp30, *(MKVector3 *) ((s8 *) &MKProp::loadInfo + 0x60));
    MKModel_SetWorldMatrix(this->unk4, sp30);
}
