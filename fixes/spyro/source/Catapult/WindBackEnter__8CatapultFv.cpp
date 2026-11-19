void Catapult::WindBackEnter() {
    CatapultDescriptor *desc;
    Catapult *sp10;
    s32 spC;
    s32 sp8;
    void *temp_r3_503;
    void *temp_r3_vt;
    s32 (*vfn)(void *, s32 *);

    sp10 = NULL;
    spC = 0;
    sp8 = 0x19;
    sp10 = this;
    temp_r3_503 = M2C_FIELD(gb.GetSpyro(), void **, 0xB70);
    temp_r3_vt = M2C_FIELD(temp_r3_503, void **, 0x44);
    vfn = *(s32 (**)(void *, s32 *))((s8 *) temp_r3_vt + 0x2C);
    vfn(temp_r3_503, &sp8);
    desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unk80->SetAnim(M2C_FIELD(desc, MKAnim **, 0x74), 1.0f, 0.0f, 0, -1);
    this->unk13C = 0.0f;
    this->unk144 = 1.0f;
}
