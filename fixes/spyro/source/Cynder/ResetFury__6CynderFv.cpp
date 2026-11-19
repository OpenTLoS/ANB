void Cynder::ResetFury() {
    Corona *temp_r4_161;
    SuckeyPS *temp_r3_179;
    void **obj;
    void **vt;
    void *(*vfn)(void **);
    void *res;
    void *p4;
    void *p14;
    FuryFXFire *fire;

    this->unkD94 = 0;
    this->unkF74 = 0.0f;
    this->unkF70 = 0.0f;
    this->unkF1F = 0;
    this->unkF1E = 0;
    temp_r4_161 = this->unkF2C;
    if (temp_r4_161 != NULL) {
        temp_r4_161->unk31 &= ~0x40;
    }
    obj = M2C_FIELD(&gb, void ***, 0);
    vt = M2C_FIELD(obj, void ***, 0);
    vfn = M2C_FIELD(vt, void *(**)(void **), 0x3C);
    res = vfn(obj);
    p4 = M2C_FIELD(res, void **, 4);
    p14 = M2C_FIELD(p4, void **, 0x14);
    fire = M2C_FIELD(p14, FuryFXFire **, 0x260);
    fire->ResetFury();
    temp_r3_179 = this->unkF28;
    temp_r3_179->Disable();
}
