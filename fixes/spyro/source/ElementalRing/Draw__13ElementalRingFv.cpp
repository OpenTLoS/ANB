void ElementalRing::Draw() {
    MKVector3 pts[20];
    MKVector3 pass;
    MKVector3 sc;
    MKVector3 pos;
    Matrix mtx;
    KDSoundFlangedFader **iter;
    KDSoundFlangedFader *obj;
    MKMaterial *lastMat;
    MKMaterial *mat;
    s32 i;
    s32 j;
    s32 k;
    f32 t;
    f32 s;
    f32 u;
    f32 f19;
    f32 f18;
    f32 f17;
    f32 f16;
    f32 a;

    this->unk50 += 2.0f * gUpdateTimeDelta;

    for (i = 0; i < 20; i++) {
        t = 6.2831855f * ((f32) i / 20.0f);
        pts[i].unk0 = 100.0f * _table_sinf(t);
        pts[i].unk4 = 0.0f;
        pts[i].unk8 = 100.0f * -_table_sinf(1.5707964f + t);
    }

    iter = this->unk4C;
    lastMat = NULL;
    while (iter != NULL && (obj = *iter) != NULL) {
        mat = (MKMaterial *) M2C_FIELD(obj, MKMaterial **, 0xC0);
        if (lastMat != NULL && lastMat != mat) {
            MKEndPrimitive();
        }
        if (lastMat != mat) {
            lastMat = mat;
            MKMaterial_SetMaterial(mat);
            MKPrimitive(0xC, 0x10);
        }

        mtx = Matrix::identity;
        sc.unk0 = M2C_FIELD(obj, f32 *, 0x80) * M2C_FIELD(obj, f32 *, 0x90);
        sc.unk4 = M2C_FIELD(obj, f32 *, 0x84) * M2C_FIELD(obj, f32 *, 0x94);
        sc.unk8 = M2C_FIELD(obj, f32 *, 0x88) * M2C_FIELD(obj, f32 *, 0x98);
        mtx.Scale3x3(&mtx, sc);
        mtx.unk30 = M2C_FIELD(obj, f32 *, 0x70);
        mtx.unk34 = M2C_FIELD(obj, f32 *, 0x74);
        mtx.unk38 = M2C_FIELD(obj, f32 *, 0x78);
        mtx.unk3C = 1.0f;
        MKSetMatrix(mtx);

        pass.unk0 = 0.0f;
        pass.unk4 = 100.0f;
        pass.unk8 = 0.0f;

        for (k = 0; k < 2; k++) {
            if (k != 0) {
                pass.unk0 = -pass.unk0;
                pass.unk4 = -pass.unk4;
                pass.unk8 = -pass.unk8;
            }

            MKBegin(0x2A);
            for (j = 0; j < 20; j++) {
                t = (f32) j / 20.0f;
                s = _table_sinf((6.2831855f * this->unk50) + (10.0f * (3.1415927f * t)));

                {
                    MKVector4 col;
                    col.unk0 = 1.0f;
                    col.unk4 = 1.0f;
                    col.unk8 = 1.0f;
                    col.unkC = 1.0f;
                    MKSetColorV(col);
                }
                u = 0.25f * (M2C_FIELD(obj, f32 *, 0x90) * ((6.0f * t) * M2C_FIELD(obj, f32 *, 0x80)));
                MKSetTexCoord1F(u, 0.95f);
                MKSetPositionV(pts[j]);

                {
                    MKVector4 col;
                    col.unk0 = 0.0f;
                    col.unk4 = 0.0f;
                    col.unk8 = 0.0f;
                    col.unkC = 1.0f;
                    MKSetColorV(col);
                }
                MKSetTexCoord1F(u, 0.0f);

                f19 = (0.25f * s) + 1.0f;
                f18 = (0.005f * s) + 1.0f;
                a = pass.unk0 * f19;
                pos.unk0 = (pts[j].unk0 * f18) + a;
                a = pass.unk4 * f19;
                pos.unk4 = (pts[j].unk4 * f18) + a;
                a = pass.unk8 * f19;
                pos.unk8 = (pts[j].unk8 * f18) + a;
                MKSetPositionV(pos);
            }

            s = _table_sinf((6.2831855f * this->unk50) + 0.0f);

            {
                MKVector4 col;
                col.unk0 = 1.0f;
                col.unk4 = 1.0f;
                col.unk8 = 1.0f;
                col.unkC = 1.0f;
                MKSetColorV(col);
            }
            u = 0.25f * (M2C_FIELD(obj, f32 *, 0x90) * (6.0f * M2C_FIELD(obj, f32 *, 0x80)));
            MKSetTexCoord1F(u, 0.95f);
            MKSetPositionV(pts[0]);

            {
                MKVector4 col;
                col.unk0 = 0.0f;
                col.unk4 = 0.0f;
                col.unk8 = 0.0f;
                col.unkC = 1.0f;
                MKSetColorV(col);
            }
            MKSetTexCoord1F(u, 0.0f);

            f17 = (0.25f * s) + 1.0f;
            f16 = (0.005f * s) + 1.0f;
            a = pass.unk0 * f17;
            pos.unk0 = (pts[0].unk0 * f16) + a;
            a = pass.unk4 * f17;
            pos.unk4 = (pts[0].unk4 * f16) + a;
            a = pass.unk8 * f17;
            pos.unk8 = (pts[0].unk8 * f16) + a;
            MKSetPositionV(pos);
            MKEnd();
        }
        iter += 1;
    }
    if (lastMat != NULL) {
        MKEndPrimitive();
    }
}
