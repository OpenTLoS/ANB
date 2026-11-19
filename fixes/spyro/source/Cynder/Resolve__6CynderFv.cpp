void Cynder::Resolve() {
    MKVector3 sp38;
    MKVector4 sp28;
    Corona *temp_r4_5341;
    FireBombFX *temp_r3_5356;
    MKProp *prop;
    FireBombFXDescriptor *desc;
    void **vt44;
    void (*vfn34)(void *);
    void **obj;
    void **vtMK;
    MKPropDescriptor *(*vfn5C)(void **, const char *);
    s32 var_r30_5350;

    Enemy::Resolve();

    sp28.unk0 = 1.0f;
    sp28.unk4 = 0.0f;
    sp28.unk8 = 0.5f;
    sp28.unkC = 1.0f;
    sp38.unk0 = 0.0f;
    sp38.unk4 = 0.0f;
    sp38.unk8 = 0.0f;

    this->unkF2C = (Corona *) (((Coronas *) (M2C_FIELD(&gb, Coronas **, 0x64)))->Alloc(sp38, sp28, 1.0f, lit_897, lit_898));
    temp_r4_5341 = this->unkF2C;
    if (temp_r4_5341 != NULL) {
        temp_r4_5341->unk31 &= ~0x40;
    }

    var_r30_5350 = 0;
    do {
        prop = ((MKSceneManager *) gMK)->CreateProp("CynderFireBomb");
        temp_r3_5356 = checked_cast<FireBombFX *, MKProp>(prop);
        if (temp_r3_5356 != NULL) {
            vt44 = M2C_FIELD(temp_r3_5356, void ***, 0x44);
            vfn34 = M2C_FIELD(vt44, void (**)(void *), 0x34);
            vfn34(temp_r3_5356);
        }
        var_r30_5350 += 1;
    } while (var_r30_5350 < 8);

    obj = (void **) gMK;
    vtMK = M2C_FIELD(obj, void ***, 0);
    vfn5C = M2C_FIELD(vtMK, MKPropDescriptor *(**)(void **, const char *), 0x5C);
    desc = checked_cast<FireBombFXDescriptor *, MKPropDescriptor>(vfn5C(obj, "CynderFireBomb"));
    this->unkCF0 = desc;
}
