void CutsceneSystem::LoadingInit() {
    s32 var_r0;

    M2C_FIELD(&gb, u8 *, 0x396) = 1;
    OnBeginLoad();
    MKHeap::ActivateTempMemOverride();
    (*(void (***)(MKVector3 *, s8 *, s32, s32, s32)) this->unk78)[2](this->unk78, &this->unk48, 0, 0, 0);
    MKHeap::DeactivateTempMemOverride();
    M2C_FIELD(this->unk78, s32 *, 0x108) = M2C_FIELD(this, s32 *, 0xA0);
    M2C_FIELD(this->unk78, s32 *, 0x238) = M2C_FIELD(&gb, s32 *, 0x354);
    if (this->unk74 == 0) {
        var_r0 = M2C_FIELD(&gb, s32 *, 0x3B8);
    } else {
        var_r0 = 0;
    }
    *(s32 *) KDSynkerPlayer3::pCameraProp = var_r0;
}
