void ExplosionFX::DrawTendrils() {
    MKVector3 vA;
    MKVector3 vB;
    MKVector3 negA;
    MKVector3 p0;
    MKVector3 p1;
    MKVector3 p2;
    MKVector3 p3;
    MKVector4 color;
    Matrix **var;
    Matrix *entry;
    Matrix *camera;
    Matrix m;
    Matrix camCopy;
    f32 t;
    f32 sA;
    f32 sB;

    vA.unk0 = 1.0f;
    vA.unk4 = 0.0f;
    vA.unk8 = 0.0f;
    vB.unk0 = 0.0f;
    vB.unk4 = 1.0f;
    vB.unk8 = 0.0f;

    MKMaterial_SetMaterial(this->unk4C);
    MKPrimitive(0xC, 0x10);

    camera = MKView_GetCameraMatrix();

    var = this->unk50;
    while (var != NULL && *var != NULL) {
        entry = *var;

        negA.unk0 = -vA.unk0;
        negA.unk4 = -vA.unk4;
        negA.unk8 = -vA.unk8;

        t = entry->unk14 / 0.5f;
        sA = entry->unk18 * (100.0f * t);
        sB = entry->unk18 * (3.0f * (400.0f * t));

        p0 = (negA * sA) + (vB * sB);
        p1 = (vA * sA) + (vB * sB);
        p2 = negA * sA;
        p3 = vA * sA;

        color.unk0 = 1.0f - t;
        color.unk4 = 1.0f - t;
        color.unk8 = 1.0f - t;
        color.unkC = 1.0f;

        m.SetIdentity();
        m.RotateRoll(&m, entry->unk10);
        camCopy = *camera;
        m.Multiply3x3(&m, &camCopy);
        m.unk30 = entry->unk0;
        m.unk34 = entry->unk4;
        m.unk38 = entry->unk8;
        m.unk3C = 1.0f;

        MKSetMatrix(m);
        MKBegin(4);
        MKSetColorV(color);
        MKSetTexCoord1F(0.0f, 0.0f);
        MKSetPositionV(p0);
        MKSetColorV(color);
        MKSetTexCoord1F(1.0f, 0.0f);
        MKSetPositionV(p1);
        MKSetColorV(color);
        MKSetTexCoord1F(0.0f, 1.0f);
        MKSetPositionV(p2);
        MKSetColorV(color);
        MKSetTexCoord1F(1.0f, 1.0f);
        MKSetPositionV(p3);
        MKEnd();
        var += 1;
    }
    MKEndPrimitive();
}
