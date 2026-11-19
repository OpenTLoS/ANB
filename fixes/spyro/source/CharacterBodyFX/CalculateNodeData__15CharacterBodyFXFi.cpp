void CharacterBodyFX::CalculateNodeData(int arg0) {
    MKVector3 operator*(float, const MKVector3 &);
    CharacterBodyFXData *data;
    u8 *nodes;
    u8 *node;
    void *p;
    MKVector3 *rows;
    Matrix mtx;
    MKVector3 pos;
    MKVector3 vD;
    MKVector3 vB;
    MKVector3 vC;
    MKVector3 sumA;
    MKVector3 sumB;
    MKVector3 sumC;
    Animation *anim;
    const Matrix *world;
    short animIdx;
    s32 count;
    s32 idx;
    s32 off;

    data = this->unk8;
    if (data == NULL) {
        return;
    }
    nodes = (u8 *) this->unk4;
    count = data->unk4;
    idx = 0;
    if (arg0 != -1) {
        idx = arg0;
        count = arg0 + 1;
    }
    off = idx * 0x70;
    for (; idx < count; idx++, off += 0x70) {
        node = nodes + off;
        p = *(void **) node;
        if (M2C_FIELD(p, s32 *, 8) != 0xFFFF) {
            mtx = Matrix::identity;
            if (M2C_FIELD(p, s32 *, 0) == 0) {
                MKModel_CalculateNodeWorldPosition(this->unkC, M2C_FIELD(p, s32 *, 8), &pos);
                anim = MKModel_GetAnimation(this->unkC);
                world = (const Matrix *) MKModel_GetWorldMatrix(this->unkC);
                animIdx = (short) M2C_FIELD(p, s32 *, 8);
                anim->CalculateMatrices(&mtx, 1, &animIdx, world);
            } else {
                MKModel_CalculateRefPointWorldPosition(this->unkC, M2C_FIELD(p, s32 *, 8), &pos);
            }
            node[0x60] = 1;
            *(Matrix *) (node + 0x20) = mtx;
            rows = (MKVector3 *) &mtx;
            vD = M2C_FIELD(p, f32 *, 0x28) * rows[2];
            vB = M2C_FIELD(p, f32 *, 0x24) * rows[1];
            vC = M2C_FIELD(p, f32 *, 0x20) * rows[0];
            sumA = pos + vC;
            sumB = sumA + vB;
            sumC = sumB + vD;
            *(MKVector3 *) (node + 0x8) = sumC;
        }
    }
}
