s32 Cynder::ShootFireBomb(const MKVector3 &arg0, const MKVector3 &arg1, const MKVector3 &arg2) {
    FireBombFX *temp_r3_2081;
    void **vt44;
    void (*vfn30)();
    void **obj;
    void **vtG;
    s32 (*vfn8)(void **);

    temp_r3_2081 = checked_cast<FireBombFX *, MKProp>(this->unkCF0->CreateInstance());
    if (temp_r3_2081 == NULL) {
        return 0;
    }
    vt44 = M2C_FIELD(temp_r3_2081, void ***, 0x44);
    vfn30 = M2C_FIELD(vt44, void (**)(), 0x30);
    vfn30();
    temp_r3_2081->Fire(arg0, arg1, 0.4f, (MKProp *) this, true, false, 2, arg2);
    obj = M2C_FIELD(&gb, void ***, 0);
    vtG = M2C_FIELD(obj, void ***, 0);
    vfn8 = M2C_FIELD(vtG, s32 (**)(void **), 8);
    if (vfn8(obj) == 1) {
        KDSound_Play3d(GS_SWCynderFireball1, &arg0, 0U, -1, 0.0f, false);
    }
    return 1;
}
