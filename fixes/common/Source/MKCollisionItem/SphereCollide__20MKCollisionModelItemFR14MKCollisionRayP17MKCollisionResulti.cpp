s32 MKCollisionModelItem::SphereCollide(MKCollisionRay &arg0, MKCollisionResult *arg1, int arg2) {
    M2C_UNK sp4;
    MKCollisionResult *temp_r28_3825;
    s32 temp_r3_3818;
    s32 var_r26_3821;
    s32 var_r29_3822;

    if ((MKModel *) this->unk128 == NULL) {
        return 0;
    }
    MKCollisionRay sp8 = LocaliseRay(arg0);
    MKCollisionRay sp68;
    {
        s32 i;
        s32 *src = (s32 *) ((s8 *) &sp8 - 4);
        s32 *dst = (s32 *) ((s8 *) &sp68 - 4);
        s32 a;
        s32 b;

        for (i = 0; i < 0xc; i++) {
            a = src[1];
            src += 2;
            b = src[0];
            dst[1] = a;
            dst += 2;
            dst[0] = b;
        }
    }
    this->unk120->unk28 = &this->unk60;
    this->unk120->unk2C = &arg0;
    temp_r3_3818 = this->unk120->SphereTest(sp68, arg1, arg2);
    if (temp_r3_3818 > 0) {
        for (var_r26_3821 = 0, var_r29_3822 = 0; var_r26_3821 < temp_r3_3818;) {
            temp_r28_3825 = (MKCollisionResult *) ((s8 *) arg1 + var_r29_3822);
            ToWorldResult(*temp_r28_3825, temp_r28_3825);
            var_r26_3821 += 1;
            var_r29_3822 += 0x58;
            temp_r28_3825->unk48 = this->unk8;
            temp_r28_3825->unk44 |= this->unk54;
            temp_r28_3825->unk4C = this->unk12C;
        }
    }
    this->unk120->unk28 = NULL;
    this->unk120->unk2C = NULL;
    return temp_r3_3818;
}
