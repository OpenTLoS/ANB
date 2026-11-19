void GameGlobals::Fade::Draw() {
    if (((s32) M2C_FIELD(this, s32 *, 0x20) > 0) || (M2C_FIELD(this, f32 *, 0x1C) > 0.0f)) {
        MKMaterial_SetMaterial((MKMaterial *) M2C_FIELD(&gb, void **, 0x328));
        MKSetBaseColorV(MKVector4::one);
        MKPrimitive(0xC, 3);
        MKBegin(4);
        if (M2C_FIELD(this, f32 *, 0x1C) > 0.0f) {
            MKSetColorV(*(MKVector4 *) ((s8 *) this + 0x10));
        } else {
            MKSetColorV(*(MKVector4 *) this);
        }
        MKSetPositionF(-108.0f, 0.0f, 0.0f);
        MKSetPositionF(748.0f, 0.0f, 0.0f);
        MKSetPositionF(-108.0f, 512.0f, 0.0f);
        MKSetPositionF(748.0f, 512.0f, 0.0f);
        MKEnd();
        MKEndPrimitive();
    }
}
