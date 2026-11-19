s32 SpeedwayCynder::ShootFireBomb(const MKVector3 &arg0, const MKVector3 &arg1, const MKVector3 &arg2) {
    FireBombFX *temp_r3_442;

    temp_r3_442 = checked_cast<FireBombFX *, MKProp>(this->unk380->CreateInstance());
    if (temp_r3_442 == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(temp_r3_442, void **, 0x44), void (**)(FireBombFX *), 0x30)(temp_r3_442);
    temp_r3_442->Fire(arg0, arg1, 1.0f, (MKProp *) this, 1U, 0U, 2, arg2);
    KDSound_Play3d(GS_SWCynderFireball1, &arg0, 0U, -1, 0.0f, 0U);
    return 1;
}
