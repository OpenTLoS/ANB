void Cynder::TriggerFury() {
    f64 sp10;
    f64 sp8;
    void *temp_r4_200;
    void **obj;
    void **vt;
    void *(*vfn)(void **, void *, f64);
    void *res;
    void *p4;
    void *p14;
    FuryFXFire *fire;

    temp_r4_200 = this->unk8;
    sp8 = M2C_FIELD(temp_r4_200, f64 *, 0x30);
    sp10 = M2C_FIELD(temp_r4_200, f64 *, 0x38);
    obj = M2C_FIELD(&gb, void ***, 0);
    vt = M2C_FIELD(obj, void ***, 0);
    vfn = M2C_FIELD(vt, void *(**)(void **, void *, f64), 0x3C);
    res = vfn(obj, temp_r4_200, sp8);
    p4 = M2C_FIELD(res, void **, 4);
    p14 = M2C_FIELD(p4, void **, 0x14);
    fire = M2C_FIELD(p14, FuryFXFire **, 0x260);
    fire->Trigger(*((MKVector3 *) &sp8), false, true, (HeroHurtReactionType) this->unkF24);
}
