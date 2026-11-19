void MKCollisionManager::AddCapsule(MKVector3 *arg0, MKVector3 *arg1, float arg2, const MKVector4 &arg3, const MKVector4 &arg4, MKCollisionMode arg5, MKCollisionInfo *arg6, unsigned int arg7) {
    Matrix spB0;
    MKCollisionAABB sp90;
    MKVector3 sp60;
    MKVector3 sp40;
    MKCollisionCapsuleItem *temp_r31_2671;
    s32 temp_r3_2733;
    extern char __vt__19MKCollisionItemBase[];
    extern char __vt__15MKCollisionItem[];
    extern char __vt__22MKCollisionCapsuleItem[];
    void *operator new(unsigned long, const char *, int);

    temp_r31_2671 = (MKCollisionCapsuleItem *) operator new(0xB0U, NULL, 0);
    if (temp_r31_2671 != NULL) {
        M2C_FIELD(temp_r31_2671, void **, 0) = (void *) __vt__19MKCollisionItemBase;
        M2C_FIELD(temp_r31_2671, void **, 0) = (void *) __vt__15MKCollisionItem;
        M2C_FIELD(temp_r31_2671, void **, 0) = (void *) __vt__22MKCollisionCapsuleItem;
    }
    spB0.SetIdentity();
    sp60 = Min(*arg0, *arg1);
    sp90.unk0 = sp60.unk0 - arg2;
    sp90.unk4 = sp60.unk4 - arg2;
    sp90.unk8 = sp60.unk8 - arg2;
    sp40 = Max(*arg0, *arg1);
    sp90.unk10 = sp40.unk0 + arg2;
    sp90.unk14 = sp40.unk4 + arg2;
    sp90.unk18 = sp40.unk8 + arg2;
    temp_r3_2733 = CalcMaxGridOverlap(sp90, &spB0, arg5);
    temp_r31_2671->Init(arg0, arg1, arg2, arg3, arg4, arg5, arg6, temp_r3_2733, arg7, this);
    if ((s32) arg5 & 2) {
        temp_r31_2671->unkC = (s32) this->unk30;
        this->unk30 = temp_r31_2671;
    }
    UpdateItemLinks((MKCollisionItem *) temp_r31_2671, arg5);
}
