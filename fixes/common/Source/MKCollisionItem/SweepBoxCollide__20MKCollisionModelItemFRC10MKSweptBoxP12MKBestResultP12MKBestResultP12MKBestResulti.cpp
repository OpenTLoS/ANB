void MKCollisionModelItem::SweepBoxCollide(const MKSweptBox &arg0, MKBestResult *arg1, MKBestResult *arg2, MKBestResult *arg3, int arg4) {
    MKSweptBox sp70;
    Matrix sp30 __attribute__((aligned(16)));
    MKVector3 sp20;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 temp_f3_3636;
    f32 temp_f6_3645;
    f32 temp_f7_3651;

    if ((MKModel *) this->unk128 != NULL) {
        {
            s32 i;
            s32 *src = (s32 *) ((s8 *) &arg0 - 4);
            s32 *dst = (s32 *) ((s8 *) &sp70 - 4);
            s32 a;
            s32 b;

            for (i = 0; i < 0x12e; i++) {
                a = src[1];
                src += 2;
                b = src[0];
                dst[1] = a;
                dst += 2;
                dst[0] = b;
            }
        }
        {
            s32 i;
            s32 *src = (s32 *) ((s8 *) &arg0 + 0x8EC);
            s32 *dst = (s32 *) ((s8 *) &sp30 - 4);
            s32 a;
            s32 b;

            for (i = 0; i < 8; i++) {
                a = src[1];
                src += 2;
                b = src[0];
                dst[1] = a;
                dst += 2;
                dst[0] = b;
            }
        }
        sp30.Multiply(&sp30, &this->unkA0);
        temp_f3_3636 = M2C_FIELD(&arg0, f32 *, 0x8E4);
        temp_f6_3645 = M2C_FIELD(&arg0, f32 *, 0x8E0);
        temp_f7_3651 = M2C_FIELD(&arg0, f32 *, 0x8E8);
        sp10 = this->unkA0.unk30 + ((temp_f7_3651 * this->unkA0.unk20) + ((temp_f6_3645 * this->unkA0.unk0) + (temp_f3_3636 * this->unkA0.unk10)));
        sp14 = this->unkA0.unk34 + ((temp_f7_3651 * this->unkA0.unk24) + ((temp_f6_3645 * this->unkA0.unk4) + (temp_f3_3636 * this->unkA0.unk14)));
        sp18 = this->unkA0.unk38 + ((temp_f7_3651 * this->unkA0.unk28) + ((temp_f6_3645 * this->unkA0.unk8) + (temp_f3_3636 * this->unkA0.unk18)));
        sp20.unk0 = sp10;
        sp20.unk4 = sp14;
        sp20.unk8 = sp18;
        sp70.SetAABB(sp30, *(const MKVector3 *) ((s8 *) &arg0 + 0x950), sp20, M2C_FIELD(&arg0, f32 *, 0x960));
        this->unk120->unk28 = &this->unk60;
        this->unk120->SweepBoxTest(sp70, arg1, arg2, arg3, arg4, this->unk8);
        this->unk120->unk28 = NULL;
    }
}
