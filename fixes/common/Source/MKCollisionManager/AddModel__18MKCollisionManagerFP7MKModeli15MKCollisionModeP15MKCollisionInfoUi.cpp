void MKCollisionManager::AddModel(MKModel *arg0, int arg1, MKCollisionMode arg2, MKCollisionInfo *arg3, unsigned int arg4) {
    Matrix sp10 __attribute__((aligned(16)));
    MKCollisionManager *sp8;
    MKCollisionModelItem *temp_r30_2914;
    MKHeap *temp_r29_2896;
    s32 temp_r3_2930;
    extern char __vt__19MKCollisionItemBase[];
    extern char __vt__15MKCollisionItem[];
    extern char __vt__20MKCollisionModelItem[];
    void *operator new(unsigned long, const char *, int);

    temp_r29_2896 = CreateCollisionModel(arg0, arg1);
    if (MKModel_GetAnimation(arg0) != NULL) {
        MKModel_GetAnimation(arg0);
    }
    MKModel_CalculateSubObjectLocalToWorldMatrix(arg0, (SubObjectType) 0, arg1, &sp10);
    if (temp_r29_2896 != NULL) {
        temp_r30_2914 = (MKCollisionModelItem *) operator new(0x130U, NULL, 0);
        if (temp_r30_2914 != NULL) {
            M2C_FIELD(temp_r30_2914, void **, 0) = (void *) __vt__19MKCollisionItemBase;
            M2C_FIELD(temp_r30_2914, void **, 0) = (void *) __vt__15MKCollisionItem;
            M2C_FIELD(temp_r30_2914, void **, 0) = (void *) __vt__20MKCollisionModelItem;
        }
        temp_r3_2930 = CalcMaxGridOverlap(*((MKCollisionAABB *) ((u8 *) temp_r29_2896 + 8)), &sp10, arg2);
        sp8 = this;
        temp_r30_2914->Init((MKCollisionModel *) temp_r29_2896, arg0, arg1, arg2, arg3, temp_r3_2930, arg4, sp8);
        if ((s32) arg2 & 2) {
            temp_r30_2914->unkC = (s32) this->unk30;
            this->unk30 = (MKCollisionCapsuleItem *) temp_r30_2914;
        }
        UpdateItemLinks((MKCollisionItem *) temp_r30_2914, arg2);
    }
}
