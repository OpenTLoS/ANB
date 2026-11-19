void Model_DrawWeightedBlendShape(MeshChunkGC *arg0, float *arg1, unsigned long arg2, const Matrix *arg3, float *arg4) {
    u8 *rec;
    u8 *vtx;
    u8 *tgt;
    u8 *tp;
    u8 *wp;
    u8 *wbase;
    u8 *mat;
    u32 outer;
    u16 count;
    u16 idx;
    s32 targets;
    s32 i;
    f32 ax;
    f32 ay;
    f32 bz;
    f32 bw;
    f32 wt;
    f32 sc;
    f32 w1;
    f32 qx;
    f32 qy;
    f32 qz;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;

    rec = (u8 *) arg0 + 0x20;
    outer = arg2;
    while (outer != 0) {
        outer -= 1;
        *(u8 *)0xCC008000 = 0x98;
        count = *(u16 *) (rec + 1);
        rec += 3;
        *(u16 *)0xCC008000 = count;
        while (count != 0) {
            count -= 1;
            idx = *(u16 *) rec;
            vtx = (u8 *) arg1 + (idx * 0x14);
            tgt = (u8 *) arg4 + (idx << 8);

            ax = *(f32 *) vtx;
            ay = *(f32 *) (vtx + 4);
            bz = *(f32 *) (vtx + 8);
            bw = *(f32 *) (vtx + 12);

            wbase = (u8 *) MKModel_pBlendShapeWeights;
            targets = MKModel_BlendShapeTargets;
            tp = tgt;
            wp = wbase;
            for (i = 0; i < targets; i++) {
                wt = *(f32 *) wp;
                ax += *(f32 *) tp * wt;
                ay += *(f32 *) (tp + 4) * wt;
                bz += *(f32 *) (tp + 8) * wt;
                bw += *(f32 *) (tp + 12) * wt;
                tp += 0x10;
                wp += 4;
            }

            mat = (u8 *) arg3 + ((*(u8 *) (vtx + 0xC)) << 6);
            sc = (f32) *(u8 *) (vtx + 0xE) * 0.003921569f;
            w1 = 1.0f - sc;

            m0 = *(f32 *) (mat + 0x00) * sc;
            m1 = *(f32 *) (mat + 0x04) * sc;
            m2 = *(f32 *) (mat + 0x08) * sc;
            m3 = *(f32 *) (mat + 0x0C) * sc;
            m4 = *(f32 *) (mat + 0x10) * sc;
            m5 = *(f32 *) (mat + 0x14) * sc;
            m6 = *(f32 *) (mat + 0x18) * sc;
            m7 = *(f32 *) (mat + 0x1C) * sc;
            m8 = *(f32 *) (mat + 0x20) * sc;
            m9 = *(f32 *) (mat + 0x24) * sc;
            m10 = *(f32 *) (mat + 0x28) * sc;
            m11 = *(f32 *) (mat + 0x2C) * sc;
            m12 = *(f32 *) (mat + 0x30) * sc;
            m13 = *(f32 *) (mat + 0x34) * sc;
            m14 = *(f32 *) (mat + 0x38) * sc;
            m15 = *(f32 *) (mat + 0x3C) * sc;

            if (w1 != 0.0f) {
                mat = (u8 *) arg3 + ((*(u8 *) (vtx + 0xD)) << 6);
                m0 += *(f32 *) (mat + 0x00) * w1;
                m1 += *(f32 *) (mat + 0x04) * w1;
                m2 += *(f32 *) (mat + 0x08) * w1;
                m3 += *(f32 *) (mat + 0x0C) * w1;
                m4 += *(f32 *) (mat + 0x10) * w1;
                m5 += *(f32 *) (mat + 0x14) * w1;
                m6 += *(f32 *) (mat + 0x18) * w1;
                m7 += *(f32 *) (mat + 0x1C) * w1;
                m8 += *(f32 *) (mat + 0x20) * w1;
                m9 += *(f32 *) (mat + 0x24) * w1;
                m10 += *(f32 *) (mat + 0x28) * w1;
                m11 += *(f32 *) (mat + 0x2C) * w1;
                m12 += *(f32 *) (mat + 0x30) * w1;
                m13 += *(f32 *) (mat + 0x34) * w1;
                m14 += *(f32 *) (mat + 0x38) * w1;
                m15 += *(f32 *) (mat + 0x3C) * w1;
            }

            *(f32 *)0xCC008000 = (m0 * ax) + (m4 * ay) + (m8 * bz) + m12;
            *(f32 *)0xCC008000 = (m1 * ax) + (m5 * ay) + (m9 * bz) + m13;
            *(f32 *)0xCC008000 = (m2 * ax) + (m6 * ay) + (m10 * bz) + m14;

            qx = (f32) *(u8 *) (rec + 2);
            qy = (f32) *(u8 *) (rec + 3);
            qz = (f32) *(u8 *) (rec + 4);
            *(u8 *)0xCC008000 = (u8) ((m0 * qx) + (m4 * qy) + (m8 * qz));
            *(u8 *)0xCC008000 = (u8) ((m1 * qx) + (m5 * qy) + (m9 * qz));
            *(u8 *)0xCC008000 = (u8) ((m2 * qx) + (m6 * qy) + (m10 * qz));
            *(u32 *)0xCC008000 = *(u32 *) (rec + 5);
            rec += 9;
        }
    }
}
