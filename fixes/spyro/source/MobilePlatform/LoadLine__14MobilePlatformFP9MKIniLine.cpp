s32 MobilePlatform::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1449;

    var_r31_1449 = 0;
    if (((u8) Platform::LoadLine(arg0) != 0) || ((u8) arg0->LoadFloat("turnSpeed", &this->unk180, 0) != 0) || ((u8) arg0->LoadFloat("speed", (f32 *) MobilePlatform::mpfLoadInfo, 0) != 0) || ((u8) arg0->LoadFloat("period", (f32 *) &MobilePlatform::mpfLoadInfo[4], 0) != 0) || ((u8) arg0->LoadFloat("startTime", (f32 *) &MobilePlatform::mpfLoadInfo[8], 0) != 0) || ((u8) arg0->LoadBool("bMoveOne", (bool *) &M2C_FIELD(this, u8 *, 0x1E4), 0) != 0) || ((u8) arg0->LoadBool("bNonCircular", (bool *) &MobilePlatform::mpfLoadInfo[0xC], 0) != 0) || ((u8) arg0->LoadBool("bSingleMove", (bool *) &M2C_FIELD(this, u8 *, 0x1EC), 0) != 0) || ((u8) arg0->LoadFloat("fFlipDelay", &M2C_FIELD(this, f32 *, 0x1FC), 0) != 0) || ((u8) M2C_FIELD(this, EventMessage *, 0x200).LoadLine(arg0, "OnAttach") != 0) || ((u8) M2C_FIELD(this, EventMessage *, 0x204).LoadLine(arg0, "OnDetach") != 0) || ((u8) ((KDSplinePathSegment *) &M2C_FIELD(this, u8 *, 0x19C))->LoadLine(arg0) != 0)) {
        var_r31_1449 = 1;
    }
    return var_r31_1449;
}
