void MKCollisionManager::AddSphere(MKVector3 *arg0, float arg1, float arg2, const MKVector4 &arg3, MKCollisionMode arg4, MKCollisionInfo *arg5, unsigned int arg6) {
    Matrix sp90;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f64 sp70;
    f64 sp68;
    f64 sp60;
    f64 sp58;
    f64 sp50;
    f64 sp48;
    f64 sp40;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp28;
    f64 sp20;
    f32 sp18;
    f64 sp10;
    MKCollisionSphereItem *temp_r31_2794;
    f32 temp_f3_2820;
    f64 temp_f2_2815;
    extern char __vt__19MKCollisionItemBase[];
    extern char __vt__15MKCollisionItem[];
    extern char __vt__21MKCollisionSphereItem[];
    void *operator new(unsigned long, const char *, int);

    temp_r31_2794 = (MKCollisionSphereItem *) operator new(0x90U, NULL, 0);
    if (temp_r31_2794 != NULL) {
        M2C_FIELD(temp_r31_2794, void **, 0) = (void *) __vt__19MKCollisionItemBase;
        M2C_FIELD(temp_r31_2794, void **, 0) = (void *) __vt__15MKCollisionItem;
        M2C_FIELD(temp_r31_2794, void **, 0) = (void *) __vt__21MKCollisionSphereItem;
    }
    sp90.SetIdentity();
    sp30 = arg1;
    sp34 = arg1;
    sp38 = arg1;
    sp60 = (f64) sp30;
    sp68 = (f64) sp38;
    temp_f2_2815 = M2C_FIELD(arg0, f64 *, 0);
    sp20 = temp_f2_2815 - (f64) sp30;
    temp_f3_2820 = arg0->unk8;
    sp50 = sp20;
    sp70 = sp20;
    sp28 = temp_f3_2820 - (f32) sp68;
    sp58 = (f64) sp28;
    sp78 = (f64) sp28;
    sp10 = temp_f2_2815 + (f64) sp30;
    sp18 = temp_f3_2820 + (f32) sp68;
    sp40 = sp10;
    sp48 = (f64) sp18;
    sp80 = sp10;
    sp88 = (f64) sp18;
    temp_r31_2794->Init(arg0, arg1, arg2, arg3, arg4, arg5, CalcMaxGridOverlap(*((MKCollisionAABB *) &sp70), &sp90, arg4), arg6, this);
    if ((s32) arg4 & 2) {
        temp_r31_2794->unkC = (s32) this->unk30;
        this->unk30 = (MKCollisionCapsuleItem *) temp_r31_2794;
    }
    UpdateItemLinks((MKCollisionItem *) temp_r31_2794, arg4);
}
