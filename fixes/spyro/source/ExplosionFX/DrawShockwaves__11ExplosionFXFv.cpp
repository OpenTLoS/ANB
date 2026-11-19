void ExplosionFX::DrawShockwaves() {
    MKVector3 vA;
    MKVector3 vB;
    MKVector3 negA;
    MKVector3 negB;
    MKVector4 color;
    MKVector3 p0;
    MKVector3 p1;
    MKVector3 p2;
    MKVector3 p3;
    Matrix **var;
    f32 t;
    f32 size;
    f32 scale;

    vA.unk0 = 1.0f;
    vA.unk4 = 0.0f;
    vA.unk8 = 0.0f;
    vB.unk0 = 0.0f;
    vB.unk4 = 1.0f;
    vB.unk8 = 0.0f;
    negA.unk0 = -vA.unk0;
    negA.unk4 = -vA.unk4;
    negA.unk8 = -vA.unk8;
    negB.unk0 = -vB.unk0;
    negB.unk4 = -vB.unk4;
    negB.unk8 = -vB.unk8;

    MKMaterial_SetMaterial(this->unk54);
    MKPrimitive(0xC, 0x10);

    var = this->unk58;
    while (var != NULL && *var != NULL) {
        t = M2C_FIELD(*var, f32 *, 0x40) / 0.5f;
        size = (1500.0f * t) + 500.0f;
        scale = size * M2C_FIELD(*var, f32 *, 0x44);

        p0 = (vB * scale) + (negA * scale);
        p1 = (vB * scale) + (vA * scale);
        p2 = (negB * scale) + (negA * scale);
        p3 = (negB * scale) + (vA * scale);

        color.unk0 = 1.0f - t;
        color.unk4 = 0.8f * (1.0f - t);
        color.unk8 = 0.0f;
        color.unkC = 1.0f;

        MKSetMatrix(*(*var));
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
