void Cynder::SetupCollision() {
    MKVector4 sp28;
    MKVector4 sp38;
    CynderDescriptor *temp_r31;
    void **vt44;
    void (*vfn80)(void *);
    f32 (*vfn100)(void *, f32, f32, f32);
    void **obj;
    void **vtMK;
    MKCollisionManager *(*vfn84)(void **);
    MKCollisionManager *mgr;
    f32 radius;

    vt44 = M2C_FIELD(this, void ***, 0x44);
    vfn80 = M2C_FIELD(vt44, void (**)(void *), 0x80);
    vfn80(this);
    temp_r31 = checked_cast<CynderDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);

    sp28.unk0 = 1.0f;
    sp28.unk4 = 1.0f;
    sp28.unk8 = 1.0f;
    sp28.unkC = 1.0f;
    sp38.unk0 = 1.0f;
    sp38.unk4 = 1.0f;
    sp38.unk8 = 1.0f;
    sp38.unkC = 1.0f;

    vt44 = M2C_FIELD(this, void ***, 0x44);
    vfn100 = M2C_FIELD(vt44, f32 (**)(void *, f32, f32, f32), 0x100);
    radius = vfn100(this, 1.0f, 1.0f, 1.0f);

    obj = (void **) gMK;
    vtMK = M2C_FIELD(obj, void ***, 0);
    vfn84 = M2C_FIELD(vtMK, MKCollisionManager *(**)(void **), 0x84);
    mgr = vfn84(obj);
    mgr->AddCapsule((MKVector3 *) &this->unk60, (MKVector3 *) &this->unk70, radius, sp38, sp28, (MKCollisionMode) 2, (MKCollisionInfo *) this->unk634, M2C_FIELD(temp_r31, u32 *, 0x70));
}
