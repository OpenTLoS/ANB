s32 MKCollisionModelItem::BoxCollide(MKCollisionBox &arg0, MKCollisionResult *arg1, int arg2) {
    M2C_UNK spC;
    MKCollisionBox sp50;
    Matrix sp10 __attribute__((aligned(16)));
    s32 var_r29_3746;
    MKCollisionResult *temp_r28_3749;
    s32 temp_r3_3742;
    s32 var_r26_3745;

    if ((MKModel *) this->unk128 == NULL) {
        return 0;
    }
    {
        s32 b;
        s32 a;
        s32 i;
        s32 *dst = (s32 *) ((s8 *) &sp10 - 4);
        s32 *src = (s32 *) ((s8 *) &arg0 - 4);

        for (i = 0; i < 8; i++) {
            a = src[1];
            src += 2;
            b = src[0];
            dst[1] = a;
            dst += 2;
            dst[0] = b;
        }
    }
    sp10.Multiply(&sp10, &this->unkA0);
    sp50.Init(sp10, *(const MKVector3 *) ((s8 *) &arg0 + 0x80), arg0.unkB0);
    temp_r3_3742 = this->unk120->BoxTest(sp50, arg1, arg2);
    if (temp_r3_3742 > 0) {
        for (var_r26_3745 = 0, var_r29_3746 = 0; var_r26_3745 < temp_r3_3742;) {
            temp_r28_3749 = (MKCollisionResult *) ((s8 *) arg1 + var_r29_3746);
            ToWorldResult(*temp_r28_3749, temp_r28_3749);
            var_r26_3745 += 1;
            var_r29_3746 += 0x58;
            temp_r28_3749->unk48 = this->unk8;
            temp_r28_3749->unk44 |= this->unk54;
            temp_r28_3749->unk4C = this->unk12C;
        }
    }
    return temp_r3_3742;
}
