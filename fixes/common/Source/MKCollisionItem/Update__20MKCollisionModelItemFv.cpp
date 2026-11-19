void MKCollisionModelItem::Update() {
    MKModel *temp_r3_3434;

    temp_r3_3434 = this->unk128;
    if (temp_r3_3434 != NULL) {
        MKModel_CalculateSubObjectLocalToWorldMatrix(temp_r3_3434, (SubObjectType) 0, this->unk12C, (Matrix *) &this->unk60);
        if (memcmp(&this->unk60, &this->unkE0, 0x40U) != 0) {
            {
                s32 i;
                s32 *src = (s32 *) ((s8 *) this + 0x5C);
                s32 *dst = (s32 *) ((s8 *) this + 0xDC);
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
            this->unkA0.Inverse((Matrix *) &this->unk60);
            MKCollision_CalcAABB((Matrix *) &this->unk60, this->unk120->unk8, (MKCollisionAABB *) ((s8 *) this + 0x10));
        }
    }
}
